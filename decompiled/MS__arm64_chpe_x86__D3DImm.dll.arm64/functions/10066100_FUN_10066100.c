/*
 * FUN_10066100 at 10066100
 * undefined FUN_10066100(void)
 * Address ranges: 10066100-100661f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066100(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  if (iVar1 == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
    ppuVar2 = &PTR_FUN_100a4a54;
  }
  else {
    iVar1 = FUN_100896b0(param_2,&DAT_100a4410,0x10);
    if (iVar1 == 0) {
      if (param_3 == (undefined4 *)0x0) {
        return;
      }
      ppuVar2 = &PTR_FUN_100a4a30;
    }
    else {
      iVar1 = FUN_100896b0(param_2,&DAT_100a4420,0x10);
      if (iVar1 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return;
        }
        ppuVar2 = &PTR_FUN_100a4a0c;
      }
      else {
        iVar1 = FUN_100896b0(param_2,&DAT_100a4430,0x10);
        if (iVar1 == 0) {
          if (param_3 == (undefined4 *)0x0) {
            return;
          }
          ppuVar2 = &PTR_FUN_100a49dc;
        }
        else {
          iVar1 = FUN_100896b0(param_2,&DAT_100a4440,0x10);
          if (iVar1 != 0) {
            return;
          }
          if (param_3 == (undefined4 *)0x0) {
            return;
          }
          ppuVar2 = &PTR_FUN_100a49bc;
        }
      }
    }
  }
  *param_3 = ppuVar2;
  FUN_10089570(param_3,8);
  return;
}

