<h1>Social Network Graph (C++)</h1>

<p>
A C++ project that simulates a social network using graph data structures.
It allows users to create friendships and explore communities using BFS and DFS traversal.
</p>


<h2>📌 Features</h2>
<ul>
  <li>Graph implementation using adjacency list</li>
  <li>Custom Queue (Linked List based)</li>
  <li>Doubly Linked List for adjacency representation</li>
  <li>Add friendships dynamically</li>
  <li>Breadth-First Search (BFS)</li>
  <li>Depth-First Search (DFS)</li>
  <li>Community detection</li>
  <li>Find users outside a specific community</li>
</ul>

<hr>

<h2>🧠 Data Structures Used</h2>
<ul>
  <li>Singly Linked List (Queue)</li>
  <li>Doubly Linked List</li>
  <li>Graph (Adjacency List)</li>
</ul>

<hr>

<h2>⚙️ How It Works</h2>
<ol>
  <li>User enters number of people (vertices)</li>
  <li>Inputs friendship pairs in format: <b>name1,name2</b></li>
  <li>Program builds an undirected graph</li>
  <li>Menu allows traversal and analysis</li>
</ol>

<hr>

<h2>📥 Clone Repository</h2>
<p>Use the following command to clone this repository:</p>

<pre>
git clone https://github.com/mharoon1434/Social-network-graph-cpp.git
cd social-network-graph-cpp
</pre>

<hr>

<h2>▶️ Sample Input</h2>
<pre>
Enter the number of user 5

Enter friendship pair in format [ali,sara] And [0,0] for end

1 : ali,sara
2 : sara,ahmed
3 : john,doe
4 : 0,0
</pre>

<hr>

<h2>📊 Sample Output</h2>
<pre>
Community...1
ali sara ahmed

Community...2
john doe
</pre>

<hr>

<h2>🛠️ Compilation &amp; Run</h2>

<h3>Compile</h3>
<pre>g++ main.cpp -o social_graph</pre>

<h3>Run</h3>
<pre>./social_graph</pre>

<hr>

<h2>📁 Project Structure</h2>
<pre>
.
├── main.cpp
└── README.md
</pre>

<hr>

<h2>⚠️ Notes</h2>
<ul>
  <li>Input must follow correct format (name1,name2)</li>
  <li>Graph is undirected</li>
  <li>Vertex limit is fixed at initialization</li>
  <li>No duplicate edges are added</li>
</ul>

<hr>

<h2>🚀 Future Improvements</h2>
<ul>
  <li>File input support</li>
  <li>Graph visualization</li>
  <li>Weighted graph support</li>
  <li>Shortest path algorithms</li>
  <li>Use STL for optimization</li>
</ul>

<hr>

