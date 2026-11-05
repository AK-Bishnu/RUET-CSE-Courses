.model small
.stack 100h
.data

A DB ?
B DB ?  

inp1 db "Enter First Number : $" 
inp2 db "Enter Second Number : $" 
sum db "Sum = $"
subs db "Sub = $"   
prod db "Product = $"  
quot db "Quotient = $"      
rem db "Remainder = $"    


msg db 10,13,10,13,65,66,67,10,13,68,69,70,36 

.code

main proc
    Mov Ax,@data
    Mov Ds, Ax 
    
    ;First Input  
    Lea dx,inp1
    mov ah,9
    int 21h
    
    Mov Ah,1
    Int 21h  
    Sub Al,'0' 
    Mov A,Al  
    
     ;New line
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     Mov Dl,13
     Mov Ah,2
     Int 21h
       
    ;Second Input
    Lea dx,inp2
    mov ah,9
    int 21h
    
    Mov Ah,1
    Int 21h
    Sub Al,'0'  
    Mov B,Al
      
    ;Addition   
    
    Add Al,A
    Mov Bl,Al
    
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     Mov Dl,13
     Mov Ah,2
     Int 21h
      
     Lea dx,sum
    mov ah,9
    int 21h
 
    
    Mov Dl,Bl
    Add Dl,'0'
    Mov Ah,2
    Int 21h    
      
     ;New line
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     Mov Dl,13
     Mov Ah,2
     Int 21h
    
    ;Substraction  
    Lea dx,subs
    mov ah,9
    int 21h
    
    Mov Ah,0
    Mov AL,A
    SUB Al,B
    Mov Dl,Al
    Add Dl,'0'
    Mov Ah,2
    Int 21h    
    
     ;New line
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     Mov Dl,13
     Mov Ah,2
     Int 21h
     
    ;Multiplication 
    Lea dx,prod
    mov ah,9
    int 21h 
    
    mov Al,A
    MUL B
    Mov Dl,Al
    Add Dl,'0'
    Mov Ah,2
    Int 21h  
    
        
     ;New line
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     Mov Dl,13
     Mov Ah,2
     Int 21h
     
     
    ;Division   
    Lea dx,quot
    mov ah,9
    int 21h
    
    mov Ah,0
    mov Al,A
    DIV B     
    mov A,Ah
    Mov Dl,Al
    Add Dl,'0'
    Mov Ah,2
    Int 21h 
    
    
      ;New line
     Mov Dl,10
     Mov Ah,2
     Int 21h 
     Mov Dl,13
     Mov Ah,2
     Int 21h
              
    Lea dx,rem
    mov ah,9
    int 21h
    Mov Dl,A
    Add Dl,'0'
    Mov Ah,2
    Int 21h   
    
    
    LEA dx,msg
    mov ah,9
    int 21h 
    
    
       
    
main endp
end main