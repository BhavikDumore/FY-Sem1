/*
COMMENT 1: Program 1
var1=10, var2=20
document.write(var1+var2)
*/

/*
COMMENT 2: Program 2
var1=20
var1="money"
document.write(var1)
*/

/*
COMMENT 3
Data types allowed by Javascript
Number, Boolean, String, Null(Not 0), Undefined
*/

/*
COMMENT 4: Program 3
var a=5
var b=10
document.write("result(a+b)=")
let result=a+b
document.write(result)
document.write("<br>")
let result1=(a==b)
document.write(result1)
document.write("<br>")
let result2=(a>b)
document.write(result2)
document.write("<br>")
let result3=(a<b)
document.write(result3)
document.write("<br>")
let result4=(a<=b)
document.write(result4)
document.write("<br>")
let result5=(a=>b)
document.write(result1)
document.write("<br>")
let result6=(a!=b)
document.write(result6)
document.write("<br>")
let result7=(++a+b++)
document.write(result7)
document.write("<br>")
let result8=--a- --b
document.write(result8)
document.write("<br>")
*/

/*
COMMENT 5: Program 4
var1=true;
var2=false;
document.write("Logical &&:");
var result=(var1 && var2)
document.write(result);
document.write("<br>");
document.write("Logical !:");
var result=(!(var1 && var2))
document.write(result);
document.write("<br>");
document.write("Logical ||:");
var result=(var1 || var2)
document.write(result);
document.write("<br>");
*/
let a=parseInt(prompt("Enter a: "))
let  b=parseInt(prompt("Enter b: "))
let choice= parseInt(prompt("Enter choice: "))
switch(choice)
{
    case 1:
     var r=(a+b); 
     break;
    case 2:
     var r=(a-b);
     break;
}
document.write("result: ")
document.write(r)