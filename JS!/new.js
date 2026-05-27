
// COMMENT 1: Program 1
// var1=10, var2=20
// document.write(var1+var2)



// COMMENT 2: Program 2
// var1=20
// var1="money"
// document.write(var1)



// COMMENT 3
// Data types allowed by Javascript
// Number, Boolean, String, Null(Not 0), Undefined


// COMMENT 4: Program 3
// var a=5
// var b=10

// document.write("result(a+b)=")
// let result=a+b
// document.write(result)
// document.write("<br>")

// let result1=(a==b)
// document.write(result1)
// document.write("<br>")

// let result2=(a>b)
// document.write(result2)
// document.write("<br>")

// let result3=(a<b)
// document.write(result3)
// document.write("<br>")

// let result4=(a<=b)
// document.write(result4)m 
// document.write("<br>")

// let result5=(a=>b)
// document.write(result1)
// document.write("<br>")

// let result6=(a!=b)
// document.write(result6)
// document.write("<br>")

// let result7=(++a+b++)
// document.write(result7)
// document.write("<br>")

// let result8=--a- --b
// document.write(result8)
// document.write("<br>")



// COMMENT 5: Program 4
// var1=true;
// var2=false;

// document.write("Logical &&:");
// var result=(var1 && var2)
// document.write(result);
// document.write("<br>");

// document.write("Logical !:");
// var result=(!(var1 && var2))
// document.write(result);
// document.write("<br>");

// document.write("Logical ||:");
// var result=(var1 || var2)
// document.write(result);
// document.write("<br>");

// let a=parseInt(prompt("Enter a: "))
// let  b=parseInt(prompt("Enter b: "))
// let choice= parseInt(prompt("Enter choice: "))
// switch(choice)
// {
//     case 1:
//      var r=(a+b); 
//      break;
//     case 2:
//      var r=(a-b);
//      break;
// }
// document.write("result: ");
// document.write(r);

// String1="       india   ";
// String2="Maharastra";
// console.log(String1.length);
// document.write(String1.trim())
// console.log(String1.length);
// document.write("<br>");
// document.write(String2.length);
// console.log(String2.length);
// //string contamiation
// document.write("<br>");
// document.write(String1+ "\tis \t my\t"+String2);

// document.write(String1.trim())
// document.write("<br>");
// document.write(String2.toUpperCase());

// document.write(String2.repl)
// document.write(String2.slice(5))

// var sum=0;
// for(let i=0;i<5;i++)
// sum=sum+i;
// document.write(sum);
// document.write(i);

// let age=parseInt(prompt("enter your age"));
 
// if(age<18){
//     document.write("junior");
// }else
// if(age>60){
//     document.write("senior");
// }else
// document.write("middle");


// let a=parseInt(prompt("enter your age"));
// let sum=0;
// for(let i=1;i<=a;i++){
//     sum += i;
    
// }document.write(sum +"<br>")

// let a=parseInt(prompt("enter your age"));
// for(let i=0;i<=a;i++){
//     document.write(i + "\t");
// }

// let marks=[19,20,21];
// document.write(marks);
// let sum=0;
// let marks=[85, 97, 44, 37, 76, 60];
// for(let val of marks){
//     sum=sum+val;
// }document.write(sum);

// var avg=sum/marks.length;
// document.write(avg);

// let prise=[250, 645, 300, 900, 50];
// for(let idx=0;idx<prise.length;idx++){
//   dis=(10/100)*prise[idx];
//   document.write(dis);
//   console.log(dis);
// }  


// var book = "maths";
// if( book == "history" ){
//    document.write("<b>History Book</b>");
// }

// else if( book == "maths" ){
//    document.write("<b>Maths Book</b>");
// }

// else if( book == "economics" ){
//    document.write("<b>Economics Book</b>");
// }

// else{
//    document.write("<b>Unknown Book</b>");
// }

// let str="INDIA";
// let str1;
// for(let idx=str.length;idx>=0;idx--){
//     // for(let count=idx;count>=0;count--){
//     //     str[idx]=str1[count];
//     // }
//     str1=str[idx];

// }console.log(str1);
// console.log(str);

// let l=str.length;
// let j=0;

// while(l>=0){
//     str1[j++]=str[l--];
// }
// console.log(str1);
// document.write(str1);

// let no=[1,2,3,];
// let no2;
// for(let idx=no.length;idx>=0;idx--){
//     for(let count=no.length;count>=0;count--){
//         no[idx]=no2[count];
//         no2[count]=no[idx];

//     }
    
// }console.log(no2);
// console.log(no);
 
// let n=parseInt(prompt("Enter a number"));
// let num1;
// let l;
// let sum;

// while(l>0){
//     num1=n%10;
//     sum=sum*10+num1;
//     n=(n/10);
//     l++;
    
// }
// console.log(sum);
// console.log(n);

//selection
// arr1=[3,5,6,8,5,4];
// var temp=0;
// for(let i=1;i<6;i++){
//     for(let j=i+1;j<6;j++){
//         if(arr1[i]>arr1[j]){
//             temp=arr1[i];
//             arr1[i]=arr1[j];
//             arr1[j]=temp;
//         }
//            }
// }
// console.log(arr1);

//searxching a element in arry
// arr=[]
// n=prompt("Enter an arry size:");
// for(let i=0;i<n;i++){
//     arr[i]=parseInt(prompt("Enter the arry elements"))
// }
// console.log(arr);

// m=parseInt(prompt("Enter element to search in arry:"));
// console.log('${m} is searched element in this array')
// for(let i=0;i<n;i++){
//     if(m==arr[i])
//         break;
//     console.log("Element is found in array");
//     console.log('${arr[i]} is present at the ${i}th location');
// }

// class is collection of methods and properties
// object which access properties and methods
// 




// class college{
//     properties
//     methods
//     let #college.id >>>private

// };
// class CSD{
//     getdata()
//     putdata()
// }



// class CSD{
//      static getdata (Rno, name)
//     {this.Rollno=Rno
//      this.Studentname=name
//     }
//     static putdata()
//     {console.log(this.Rollno,this.Studentname)}
// };
// let obj1=new CSD();
// let obj2=new CSD();
//     CSD.getdata(8,'Bhavik Dumore')
//     CSD.getdata(35,'Pranav Gawande')
//     CSD.putdata()
//     CSD.putdata()



// class emp{
//     getdata(){console.log("Hi")}}
//     class emp1 extends emp{
        
//          superconstructor() { 
//             constructor()
//             console.log("Hello")
//         }
//     }

// let em = new emp1()





// class emp{
//     static getdata(){console.log("Hi")}}
//     class emp1 extends emp{
        
//         static getdata() { 
//             console.log("Hello")
//         }
//     }

// let em = new emp1()
// em.getdata()



// // class CSD{
// //     static getdata (Rno, name)
// //    {this.Rollno=Rno
// //     this.Studentname=name
// //    }
// //    static putdata()
// //    {console.log(this.Rollno,this.Studentname)}
// // };
// // let obj1=new CSD();
// // let obj2=new CSD();
// //    CSD.getdata(8,'Bhavik Dumore')
// //    CSD.getdata(35,'Pranav Gawande')
// //    CSD.putdata()
// //    CSD.putdata()



// class CSD{

//     #getdata(x,y)
//     {
//         this.a=x
//         this.b=y
//     }
//     getinto(){
//         this.#getdata(1,'ABC')
//     }
//     putdata()
//     {
//         console.log(this.a, this.b)

//     } 
// }



// let o=new CSD()
//     o.getinto()
//     o.putdata()


// class Student {
//     constructor(Rno, Na) {
//       this.rollno = Rno;
//       this.name = Na;
//     }
  
//     static putdata(Rno, Na) {
//       console.log(Rno, Na);
//     }
//   }
  
//   let obj1 = new Student(8, 'Bhavik Dumore');
//   obj1.putdata();
  
//   let obj2 = new Student(20, 'Harsh G');
//   obj2.putdata();


//   class Student {
//     constructor(Rno, Na) {
//       this.rollno = Rno;
//       this.name = Na;
//     }
  
//     static putdata(Rno, Na) {
//       console.log(Rno, Na);
//     }
//   }
  
//   // Create instances of the Student class
//   let obj1 = new Student(8, 'Bhavik Dumore');
//   let obj2 = new Student(20, 'Harsh G');
  
//   // Call the static method to print data
//   obj1.putdata(obj1.rollno, obj1.name);
//   obj2.putdata(obj2.rollno, obj2.name);


// class Student {
//     constructor() {
//       console.log("First year");
//     }
  
//     static getdata(Rno, Na) {
//       this.rollno = Rno;
//       this.name = Na;
//     }
  
//     static putdata() {
//       console.log(this.rollno, this.name);
//     }
//   }
  
//   // Create instances of the Student class
//   let obj1 = new Student(); //its cant use static method cause its invisable.

//   let obj2 = new Student();
  
//   // Call the static methods
//   Student.getdata(8, 'Bhavik Dumore');
//   Student.putdata();



// Class abc
// class abc {
//     constructor() {
//       console.log("hello");
//     }
//   }
  
//   // Class abc1 extends abc
//   class abc1 extends abc {
//     constructor() {
//       super(); // Call the constructor of the parent class (abc)
//       console.log("Hii"); 
//     }
//   }
  
//   // Create an instance of class abc1
//   let em = new abc1(); 

  
//   // Array destructuring
// let colours = ["Red", "Blue", "Green", "White", "Black"];
// let [colours1, , colours2] = colours;
// console.log(colours1); // Output: "Red"
// console.log(colours2); // Output: "Green"

// let colours = ["Red", "Blue", "Green", "White", "Black"];
// let [c1, c2, ...rest] = colours;
// console.log(c1); // Output: "Red"
// console.log(c2); // Output: "Blue"
// console.log(rest); // Output: ["Green", "White", "Black"]

// let [a, b = 50] = [100];
// console.log(a); // Output: 100
// console.log(b); // Output: 50

// let [a, b] = [100, 200];
// console.log(a); // Output: 100
// console.log(b); // Output: 200

// [a, b] = [b, a];
// console.log(a); // Output: 200
// console.log(b); // Output: 100

  // let [a,b]=[100,200] 
  // console.log(a); 
  // console.log(b); 

  // [a,b]=[b,a]; 
  // console.log(a); 
  // console.log(b); 

//   function array(){
//     return [100,200];
//   };

//   var [a,b]=array(); 
//   console.log(a); 
 // console.log(b); 



// class abc {
//     constructor() {
//       console.log("hello");
//     }
//   }
  
//   // Class abc1 extends abc
//   class abc1 extends abc {
//     constructor() {
//       super(); // Call the constructor of the parent class (abc)
//       console.log("Hii"); 
//     }
//   }




// let colours = ["Red", "Blue", "Green", "White", "Black"];

// let arr=[1,2,3,4,5];

// let arr3=[...colours,...arr] 
// // console.log(c1); // Output: "Red"
// // console.log(c2); // Output: "Blue"
// console.log(arr3);


// arr1=["college "]
// arr2=[...arr1];
// console.log(arr2);


// function arr(x,y,z){
//   return(z+x+y);
// }
// a=[10,20,30]
// console.log(arr(...a));//used the spread opratoer //argument//function call

// for hiding paragraph/heading
// $(document).ready(function(){
//   $("h1").click(function(){
//     $(this).hide();
//   });
// });
 
// for chenging colour
// $(document).ready(function(){
//   $("h2").click(function(){
//     $(this).css("background-color","Red");
//   });
// });

//Adding something at end using 
// $(document).ready(function(){
//   $("h2").click(function(){
//     $(this).append("Hello");
//   });
// });

// to remove element 
// $(document).ready(function(){
//   $("h3").click(function(){
//    $(this).remove();
//   });
// });



