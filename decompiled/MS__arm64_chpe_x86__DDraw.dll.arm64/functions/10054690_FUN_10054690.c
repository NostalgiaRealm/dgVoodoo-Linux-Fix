/*
 * FUN_10054690 at 10054690
 * undefined FUN_10054690(void)
 * Address ranges: 10054690-100546cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054690(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_10045ee0(*(undefined4 *)(param_1 + 4),param_2,uVar1,0);
  return uVar1;
}

