/*
 * FUN_1001b830 at 1001b830
 * undefined FUN_1001b830(void)
 * Address ranges: 1001b830-1001b863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1001b830(undefined8 param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  
  if (param_2 == 0) {
    bVar2 = true;
  }
  else {
    piVar1 = (int *)&DAT_00000138;
    if (param_3 != 0) {
      piVar1 = (int *)(param_3 + 0x78);
    }
    bVar2 = *(int *)(param_2 + 0x78) == *piVar1;
  }
  return bVar2;
}

