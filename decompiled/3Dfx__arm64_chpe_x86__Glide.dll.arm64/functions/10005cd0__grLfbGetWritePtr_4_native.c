/*
 * _grLfbGetWritePtr@4_native at 10005cd0
 * undefined _grLfbGetWritePtr@4_native(void)
 * Address ranges: 10005cd0-10005d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _grLfbGetWritePtr_4_native(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_40;
  int local_3c;
  
  if (param_1 < 3) {
    iVar3 = (&DAT_100a97cc)[param_1];
    DAT_100a97e8 = param_1;
    if (iVar3 == 0) {
      local_40 = 0x14;
      uVar1 = FUN_1001fb40();
      iVar2 = FUN_100214b8(uVar1,1,param_1,DAT_100a97c4,DAT_100a97c8,DAT_100a97c0,&local_40);
      if ((iVar2 != 0) &&
         ((&DAT_100a97cc)[param_1] = local_3c, iVar3 = local_3c, DAT_100a97ec == '\0')) {
        uVar1 = FUN_1001fb40();
        FUN_10021578(uVar1,1,param_1);
      }
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

