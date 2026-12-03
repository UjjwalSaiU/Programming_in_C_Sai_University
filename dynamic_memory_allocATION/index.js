import pg from 'pg';
const db = new pg.Client({
    user:"postgres",
    host:"localhost",
    database:"fav_food",
    password:"12345",
    port:5432,
});
db.connect();
db.query("SELECT * FROM food_table",(err,res)=>{
    if(err){
        console.error("error",err.stack);
    }
    else{
       let quiz = res.rows;
        console.log(quiz);
    }
    db.end();
})