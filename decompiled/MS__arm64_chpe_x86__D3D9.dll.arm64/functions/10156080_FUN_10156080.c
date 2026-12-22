/*
 * FUN_10156080 at 10156080
 * undefined FUN_10156080(void)
 * Address ranges: 10156080-1015612b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10156080(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_101564f0(param_2,&DAT_10183400,0x10);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = FUN_101564f0(param_2,&DAT_10183410,0x10);
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x24;
    }
    else {
      iVar1 = FUN_101564f0(param_2,&DAT_10183420,0x10);
      if (iVar1 == 0) {
        iVar1 = param_1 + 0x30;
      }
      else {
        iVar1 = 0;
        iVar2 = FUN_101564f0(param_2,&DAT_10183430,0x10);
        if (iVar2 == 0) {
          iVar1 = param_1 + 0x3c;
        }
      }
    }
  }
  return iVar1;
}

