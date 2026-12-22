/*
 * FUN_100e4758 at 100e4758
 * undefined FUN_100e4758(void)
 * Address ranges: 100e4758-100e48a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e4758(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_240 [2];
  undefined1 auStack_238 [520];
  
  iVar1 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
  if (iVar1 == 0) {
    FUN_10007af0(0);
  }
  if (DAT_1019ac4c == '\0') {
    iVar1 = FUN_10151488();
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x7e4) != '\0') {
        local_240[0] = 0;
        (*(code *)PTR_FUN_10191154)(&DAT_101836a0,0,0,local_240);
        if (local_240[0] != 0) {
          FUN_10156c20(auStack_238,local_240[0]);
          (*(code *)PTR_FUN_1019115c)(auStack_238,&DAT_10187de8);
          DAT_1019ac48 = (*(code *)PTR_FUN_101910cc)(auStack_238);
          (*(code *)PTR_FUN_101912b4)(local_240[0]);
        }
      }
      if (DAT_1019ac30 == '\0') {
        DAT_1019ac30 = '\x01';
      }
      FUN_10151e80(iVar1);
    }
    DAT_1019ac4c = '\x01';
  }
  if (DAT_1019ac48 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(code *)PTR_FUN_101910a4)(DAT_1019ac48,param_1);
  }
  (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  return uVar2;
}

