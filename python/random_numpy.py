import tensorflow as tf

x = tf.constant([1, 2, 3], dtype=tf.int32)
y = tf.constant([1.5, 2.5, 3.5], dtype=tf.float32)

result = tf.add(tf.cast(x, tf.float32), y)
print(result)
