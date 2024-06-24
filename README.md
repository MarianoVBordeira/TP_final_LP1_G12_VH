# TP_final_LP1_G12

El programa consiste en el desarrollo de una isla, cuenta con dragones, jinetes, vikingos, maestros y un estoico. Se tuvieron en cuenta situaciones “típicas” que puedenllegar a ocurrir en la misma; como peleas, muertes, entrenamientos, estudios académicos,
interacciones con dragones, etc. 
Dicho programa está compuesto por 12 clases, de las cuales 3 son clases padres y 6 son hijas (herencia).

Estoico: es el encargado de llevar las cuentas de la cantidad de dragones, jinetes y vikingosque hay, tiene un control sobre ellos por el cual puede agregarlos o echarlos de la isla.
Posee listas de los mismos, tanto de dragones generales, sean buenos o malos, como de vikingos y jinetes. 
Administra la isla.

Dragón: clase padre.
Tiene los atributos y métodos característicos de un dragón que tanto dragón bueno y dragón malo comparten y van a heredar. Los dragones en caso de encontrarse en un estadosalvaje, no cuentan con un nombre establecido.
El uso del polimorfismo es clave en esta clase.
● Dragón bueno: clase hija. Ataca al dragón malo. Existe la posibilidad que los jinetes interactúen con ellos y los domen.
● Dragon malo: clase hija. Se defiende tanto de vikingos como de dragones buenos, quienes los atacan.

cPersona: clase padre.
Tiene los atributos y métodos característicos de una persona, que tanto vikingo y jinetecomparten y van a heredar. El uso del polimorfismo es clave en esta clase. 
En esta clase también se encuentra un método donde si la persona es mayor a 80 años, la misma fallece.
● cJinetes: clase hija. Interactúa con el dragón, de forma que si es bueno, lo trata de domar (en caso que ya no esté domado), evalúa sus características, lo entrena y lo incorpora. 
Puede también eliminarlo en caso de que haya fallecido. Si el dragón es malo, lo evita. Posee una lista de los dragones que tiene a cargo.
● cVikingos: clase hija. Ataca dragones malos, a los buenos los evita.

cMaestro: clase padre.
Tiene los atributos y métodos característicos de un maestro de la academia que tanto maestro bocón (maestro de los vikingos) y maestro jinetes comparten y van a heredar. El uso de polimorfismo es clave en esta clase. 
En ambas clases hijas se verifica que haya lugar, se toma examen, agrega, entrena, egresa y echa estudiantes de la academia.
Posee muchos métodos virtuales puros que son redefinidos en sus clases hijas.
● cMaestroBocon: El Maestro Bocon posee una lista de los vikingos que están entrenando. Recibe por herencia los métodos de cMaestro.
● cMaestroJinetes: El Maestro Eugenio posee una lista de los jinetes que estén entrenando. Recibe por herencia los metodos de cMaestro.

Tanto vikingos como jinetes comienzan con su resultado de entrenamiento en no inscripto. Para poder entrenar físicamente y ganar puntos de habilidad, tanto jinetes como vikingos deben primero estar inscriptos en la academia. Una vez agregados a las listas de cada
maestro respectivamente (academias), estos rendirán su examen teórico que les seteara su resultado según un random. Solo podrán entrenar físicamente aquellos (por supuesto se encuentren en la lista de estudiantes) y se hayan desempeñado de manera correcta en el
examen teórico previo. De igual manera si el resultado es noasistio o desaprobado podrá volver a rendir el examen. El maestro en ese caso les toma nuevamente el examen y otra vez se recurre al random. No se le cambia la nota con un setter, no hay soborno. 
Finalmente solo ganarán puntos de experiencia aquellos que entrenen físicamente, posterior al examen teórico.

cFormaAtaque: lleva la información del tipo de ataque que pueden llegar a elegir los dragones a la hora de pelear.

cFechas: esta clase lleva las características propias de una fecha y el cálculo entre una fecha y otra.

Ataques:
Tanto dragones buenos y vikingos atacan a dragones malos. Los dos primeros son
quienes inician la pelea y el otro se defiende. A medida que uno va recibiendo golpes, se
calcula la vida, teniendo en cuenta las posibles situaciones a las que se puede enfrentar.
(no querer seguir peleando, tener poca vida y replantearse huir para resguardarse o
quedarse luchando, morir, o ganar.)

UML
El UML por su parte cuenta con las respectivas clases del programa y como estas se
relacionan entre si, no se reflejaron los getters, setters, sobrecargas y vectores por una
cuestión de practicidad.
