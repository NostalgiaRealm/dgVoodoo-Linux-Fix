/*
 * FUN_1004dcc0 at 1004dcc0
 * undefined FUN_1004dcc0(void)
 * Address ranges: 1004dcc0-1004dd6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004dcc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100881b0(param_2,&DAT_100a2470,0x10);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = FUN_100881b0(param_2,&DAT_100a2480,0x10);
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x24;
    }
    else {
      iVar1 = FUN_100881b0(param_2,&DAT_100a2490,0x10);
      if (iVar1 == 0) {
        iVar1 = param_1 + 0x30;
      }
      else {
        iVar1 = 0;
        iVar2 = FUN_100881b0(param_2,&DAT_100a24a0,0x10);
        if (iVar2 == 0) {
          iVar1 = param_1 + 0x3c;
        }
      }
    }
  }
  return iVar1;
}

