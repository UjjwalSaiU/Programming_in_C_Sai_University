import pg from 'pg';
const db =new pg.Client({
    user:"postgres",
    host:"localhost",
    database:"food",
    password:"12345",
    port:5432,

});
db.connect();
db.query("SELECT name FROM fav_food",(err,res)=>{
    if (err){
         console.error("error",err.stack);
    }
    else{
        let ans = res.rows;
        console.log(ans);
    }
db.end();
});