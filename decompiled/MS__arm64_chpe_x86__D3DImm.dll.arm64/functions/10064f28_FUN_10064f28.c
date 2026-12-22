/*
 * FUN_10064f28 at 10064f28
 * undefined FUN_10064f28(void)
 * Address ranges: 10064f28-10064fa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10064f28(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  if (iVar1 == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
    ppuVar2 = &PTR_FUN_100a4d08;
  }
  else {
    iVar1 = FUN_100896b0(param_2,&DAT_100a4540,0x10);
    if (iVar1 != 0) {
      return;
    }
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
    ppuVar2 = &PTR_FUN_100a4ce0;
  }
  *param_3 = ppuVar2;
  FUN_10089570(param_3,8);
  return;
}

