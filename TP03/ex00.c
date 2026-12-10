

/* EX00*/

int ft_power(int number, int power)

{
  // On vérifie si la puissance est négative
  if (power <0)
  {
      
      return (0); 
  }
   
  // On vérifie si la puissance est égale à zéro  
  if(power == 0)
  {
      return (1);
  }
    
    int result ;
    
    // On initialise le résultat à 1
    result = 1 ;
    
    int i;
    
   
    
    for(i = 1 ; i <= power; i = i + 1 )
    {
        result = result * number;
    }
    
    return(result);
}