/*
 * FUN_10132550 at 10132550
 * undefined FUN_10132550(void)
 * Address ranges: 10132550-101325fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10132550(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_101329c0(param_2,&DAT_1015f3d0,0x10);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = FUN_101329c0(param_2,&DAT_1015f3e0,0x10);
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x24;
    }
    else {
      iVar1 = FUN_101329c0(param_2,&DAT_1015f3f0,0x10);
      if (iVar1 == 0) {
        iVar1 = param_1 + 0x30;
      }
      else {
        iVar1 = 0;
        iVar2 = FUN_101329c0(param_2,&DAT_1015f400,0x10);
        if (iVar2 == 0) {
          iVar1 = param_1 + 0x3c;
        }
      }
    }
  }
  return iVar1;
}

