/*
 * FUN_100bce10 at 100bce10
 * undefined FUN_100bce10(void)
 * Address ranges: 100bce10-100bce77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bce10(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -0x80);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_10156570(iVar1,0,0x400);
    }
    else {
      FUN_10156540(iVar1,param_2,0x400);
    }
    *(undefined1 *)(param_1 + 0x51) = 1;
    FUN_100ba540(param_1 + -0x88,0);
  }
  return;
}

