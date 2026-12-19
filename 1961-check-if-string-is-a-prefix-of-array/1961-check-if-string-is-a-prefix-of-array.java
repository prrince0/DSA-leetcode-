class Solution {
    public boolean isPrefixString(String s, String[] words) {
        String built = "";
        for (String w : words){
            built += w;
            if(built.equals(s)){
                return  true;
            }
            if(built.length() > s.length()){
                return false;
            }
        }
        return false;
    }
}