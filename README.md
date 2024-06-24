# TP_final_LP1_G12

El programa consiste en el desarrollo de una isla, cuenta con dragones, jinetes, vikingos, maestros y un estoico. Se tuvieron en cuenta situaciones “típicas” que pueden llegar a ocurrir en la misma; como peleas, muertes, donaciones, entrenamientos, etc.  Dicho programa está compuesto por 12 clases, de las cuales 3 son clases padres y 6 son hijas (herencia). 

Estoico: es el encargado de llevar cuentas de la cantidad de dragones, jinetes y vikingos que hay, tiene un control sobre ellos por el cual puede agregarlos o echarlos. Posee listas de los mismos. Administra la isla. 

Dragón: clase padre. Tiene los atributos y métodos característicos de un dragón que tanto dragón bueno y dragón malo comparten y van a heredar. El uso del polimorfismo es clave en esta clase.
Dragón bueno: clase hija. Ataca al dragón malo. 
Dragon malo: clase hija. Se defiende tanto de vikingos como de dragones buenos que lo atacan

cPersona: clase padre. Tiene los atributos y métodos característicos de una persona, que tantovikingo y jinete comparten y van a heredar. El uso del polimorfismo es clave en esta clase. En ambas clases hijas la persona se puede llegar a retirar. En esta clase también se encuentra un método donde si la persona es mayo a 80 años, la misma fallece. 
cJinetes: clase hija. Interactúa con el dragón, de forma que si es bueno, lo trata de domar (en caso que ya no esté domado), lo evalúa sus características, lo entrena y lo incorpora. Puede también eliminarlo en caso de que haya fallecido. Si el dragón es malo, lo evita. Posee una lista de los dragones que tiene a cargo. 
cVikingos: clase hija. Ataca dragones malos, a los buenos los evita. 

cMaestro: clase padre. Tiene los atributos y métodos característicos de un maestro que tanto maestro bocón (maestro de los vikingos) y maestro jinetes comparten y van a heredar. El uso de polimorfismo es clave en esta clase. En ambas clases hijas se verifica que haya lugar, se toma examen, agrega, entrena, egresa y echa estudiantes. 
cMaestroBocon: posee una lista de los vikingos que están entrenando. recibe por polimorfismo los métodos de cMaestro.
cMaestroJinetes: posee una lista de los jinetes que estén entrenando. recibe por polimorfismo los metodos de cMaestro.

cFormaAtaque: lleva la información del tipo de ataque que pueden llegar a elegir los dragones a la hora de pelear. 

cFechas: esta clase lleva las características propias de una fecha y el cálculo entre una fecha y otra 

Ataques

	tanto dragones buenos y vikingos atacan a dragones malos. Los dos primeros son quienes inician la pelea y el otro se defiende. A medida que uno va recibiendo golpes, se calcula la vida, teniendo en cuenta las posibles situaciones en las que se puede enfrentar (no quiere seguir peleando, tiene poca vida, murió, gano, etc).


UML

El UML por su parte cuenta con las respectivas clases del programa, no se reflejaron los getters, setters, sobrecargas y vectores por una cuestión de practicidad
