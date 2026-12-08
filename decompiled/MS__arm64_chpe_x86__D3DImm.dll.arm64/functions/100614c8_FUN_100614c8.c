/*
 * FUN_100614c8 at 100614c8
 * undefined FUN_100614c8(void)
 * Address ranges: 100614c8-10061543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100614c8(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = FUN_10081f10(param_2,&DAT_1009c5d0,0x10);
  if (iVar1 == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
    ppuVar2 = &PTR_FUN_1009cce8;
  }
  else {
    iVar1 = FUN_10081f10(param_2,&DAT_1009c520,0x10);
    if (iVar1 != 0) {
      return;
    }
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
    ppuVar2 = &PTR_FUN_1009ccc0;
  }
  *param_3 = ppuVar2;
  FUN_10081dd0(param_3,8);
  return;
}

