/*
 * FUN_10054b60 at 10054b60
 * undefined FUN_10054b60(void)
 * Address ranges: 10054b60-10054c53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054b60(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  if (iVar1 == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
    ppuVar2 = &PTR_FUN_100a4cd4;
  }
  else {
    iVar1 = FUN_100896b0(param_2,&DAT_100a44a0,0x10);
    if (iVar1 == 0) {
      if (param_3 == (undefined4 *)0x0) {
        return;
      }
      ppuVar2 = &PTR_FUN_100a4c7c;
    }
    else {
      iVar1 = FUN_100896b0(param_2,&DAT_100a44b0,0x10);
      if (iVar1 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return;
        }
        ppuVar2 = &PTR_FUN_100a4bf8;
      }
      else {
        iVar1 = FUN_100896b0(param_2,&DAT_100a44c0,0x10);
        if (iVar1 == 0) {
          if (param_3 == (undefined4 *)0x0) {
            return;
          }
          ppuVar2 = &PTR_FUN_100a4b50;
        }
        else {
          iVar1 = FUN_100896b0(param_2,&DAT_100a44d0,0x10);
          if (iVar1 != 0) {
            return;
          }
          if (param_3 == (undefined4 *)0x0) {
            return;
          }
          ppuVar2 = &PTR_FUN_100a4a8c;
        }
      }
    }
  }
  *param_3 = ppuVar2;
  FUN_10089570(param_3,8);
  return;
}

