import java.util.*;

class map{
	public static void main(String str[]){
		Map<Integer,String> map1= new HashMap<Integer,String>();
		map1.put(32,"rfgd");
		map1.put(12,"rfgd");
		map1.put(87,"rfgd");
		map1.put(67,"rfgd");
		map1.put(31,"rfgd");
		map1.put(56,"rfgd");

		Map.Entry<String,Integer> e= Map.entry("Shivam",23);

		Set<Map.Entry<Integer,String>> se1= map1.entrySet();

		Iterator<Map.Entry<Integer,String>> it= se1.iterator();

		while(it.hasNext()){
			System.out.println(it.next());
		}

		map1.remove(12);
		Set<Integer> se2=map1.keySet();

		for(Map.Entry<Integer,String> en : map1.entrySet()){
			System.out.println(en.getKey()+"\t"+en.getValue());	
		}

		map1.forEach((key,value) -> System.out.println(key + ": " + value));

		System.out.println(map1.toString()+e.getKey()+"\t"+e.getValue());

	}
}