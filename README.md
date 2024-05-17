# TP_final_LP1_G12


El programa está compuesto por 8 clases: cDragones, cDragonMALO, cEstoico, cJinetes, cVikingos, cMaestroBocon, cFormaAtaque y cFechas.
Cada clase cumple una función donde se puede encontrar distintos tipos de situaciones que pueden ocurrir en la aldea. Todas cuentan con sus respectivos getters y setters

cDragones: hace referencia al dragón bueno, donde debe ser entrenado, recibir su nombre, atacar dragones malos y defenderse de los vikingos 

cDragonMALO: aquellos dragones que están obligados a robar a los vikingos, atacan a los vikingos y los dragones buenos.

Con respecto a estas dos clases, nuestra idea es hacer herencia con cDragones, de donde sale cDragonBUENO y cDragonMALO. Estas dos últimas comparten atributos (características típicas de un dragón) y funciones (por ejemplo los getters y setters de los puntos de vida, habilidad, color, baja dragón, la elección de forma de ataque etc.) los cuales se van a poder ver en la primera clase mencionada. En cDragonBUENO y cDragonMALO van a estar los atributos y funciones propias de cada clase los cuales fueron mencionados en los puntos anteriores.

cEstoico: hace referencia al jefe de los vikingos. Tiene control sobre su pueblo, manejando las listas de jinetes y vikingos, también analiza los dragones.

cFechas: en esta clase se hace un manejo de las fechas, para que no haya valores incorrectos y se respete la estructura de una fecha. Por el momento se utiliza para las fechas de nacimiento.

cFormaAtaque: en ella se establece la forma de ataque que desea realizar el dragón, mediante un enum que contiene tierra, aire, fuego y cuerpo a cuerpo. 

cJinetes: son aquellos que pertenecen al pueblo de los vikingos, pero a diferencia de ellos simpatizan con ciertos dragones realizando un curso para poder domarlos, evaluarlos y colocarles un apodo para así poder atacar a los dragones malos. El mismo también realiza un curso de como domar a los dragones, obtiene una nota y demás. Contiene una lista de los dragones que tiene a cargo, la cual puede ir cambiando. 

cMaestroBocon: representa a aquel que entrena tanto a los vikingos como a los jinetes. Posee listas de quienes realizan los cursos, los examina y manipula las listas a partir de los resultados de los estudiantes.

 cVikingos: en esta clase se tiene en cuenta las características del vikingo y las actividades que realiza en la aldea, ya sea atacar vikingos y, en caso de haber realizado el curso de cazador,  rendir el examen. Una característica importante del vikingo es que, a diferencia del jinete, asesina a cualquier dragón no importa si es bueno o malo.

	La administración de la clase cVikingos podría ser mejorada con herencia, ya que hay distintos tipos de vikingos en la aldea. Se la puede relacionar con estoico (que es el vikingo jefe, el cual tiene su propia clase) y maestro bocón. Comparten atributos (características típicas de un vikingo) y funciones (por ejemplo los getters y setters de los puntos de vida, cantidad de asesinatos, experiencia, etc.. En cEstoico y cMaestroBocon van a estar los atributos y funciones propias de cada clase los cuales fueron mencionados en sus respectivas definiciones.


