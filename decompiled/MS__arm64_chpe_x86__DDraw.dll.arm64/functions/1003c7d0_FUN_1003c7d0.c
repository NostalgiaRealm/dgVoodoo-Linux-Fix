/*
 * FUN_1003c7d0 at 1003c7d0
 * undefined FUN_1003c7d0(void)
 * Address ranges: 1003c7d0-1003c947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1003c7d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_240 [2];
  undefined1 auStack_238 [520];
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  if (DAT_100d1a58 == '\0') {
    iVar1 = FUN_10099c18();
    if (iVar1 != 0) {
      iVar2 = FUN_10099c18();
      if (iVar2 != 0) {
        _DAT_100cc4d8 = *(undefined8 *)(iVar2 + 0xa4);
        DAT_100cc4d0 = *(undefined8 *)(iVar2 + 0x9c);
        DAT_100cc4e0 = *(undefined8 *)(iVar2 + 0xac);
        FUN_1009a610(iVar2);
      }
      if (*(char *)(iVar1 + 0x7e4) != '\0') {
        local_240[0] = 0;
        (*(code *)PTR_FUN_100c9194)(&DAT_100bfaa0,0,0,local_240);
        if (local_240[0] != 0) {
          FUN_1009f6b0(auStack_238,local_240[0]);
          (*(code *)PTR_FUN_100c919c)(auStack_238,&DAT_100c1b68);
          DAT_100d1a54 = (*(code *)PTR_FUN_100c9108)(auStack_238);
          (*(code *)PTR_FUN_100c9310)(local_240[0]);
        }
      }
      if (DAT_100d1a14 == '\0') {
        DAT_100d1a14 = '\x01';
      }
      FUN_1009a610(iVar1);
    }
    DAT_100d1a58 = '\x01';
  }
  if (DAT_100d1a54 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(code *)PTR_FUN_100c90e0)(DAT_100d1a54,param_1);
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar3;
}

