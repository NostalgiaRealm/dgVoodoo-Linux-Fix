/*
 * FUN_10155fc0 at 10155fc0
 * undefined FUN_10155fc0(void)
 * Address ranges: 10155fc0-1015607b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10155fc0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_101564f0(param_2,&DAT_10183400,0x10);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x18);
  }
  else {
    iVar1 = FUN_101564f0(param_2,&DAT_10183410,0x10);
    if (iVar1 == 0) {
      piVar2 = (int *)(param_1 + 0x24);
    }
    else {
      iVar1 = FUN_101564f0(param_2,&DAT_10183420,0x10);
      if (iVar1 == 0) {
        piVar2 = (int *)(param_1 + 0x30);
      }
      else {
        iVar1 = FUN_101564f0(param_2,&DAT_10183430,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        piVar2 = (int *)(param_1 + 0x3c);
      }
    }
  }
  return *(undefined4 *)(*piVar2 + param_3 * 4);
}

