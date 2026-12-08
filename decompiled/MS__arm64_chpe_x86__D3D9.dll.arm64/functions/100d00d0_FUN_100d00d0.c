/*
 * FUN_100d00d0 at 100d00d0
 * undefined FUN_100d00d0(void)
 * Address ranges: 100d00d0-100d0217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d00d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_240 [2];
  undefined1 auStack_238 [520];
  
  iVar1 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
  if (iVar1 == 0) {
    FUN_10007280(0);
  }
  if (DAT_10176b4c == '\0') {
    iVar1 = FUN_1012e628();
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x7e4) != '\0') {
        local_240[0] = 0;
        (*(code *)PTR_FUN_1016d150)(&DAT_1015f670,0,0,local_240);
        if (local_240[0] != 0) {
          FUN_101330e0(auStack_238,local_240[0]);
          (*(code *)PTR_FUN_1016d158)(auStack_238,&DAT_10163dc8);
          DAT_10176b48 = (*(code *)PTR_FUN_1016d0c8)(auStack_238);
          (*(code *)PTR_FUN_1016d2b0)(local_240[0]);
        }
      }
      if (DAT_10176b30 == '\0') {
        DAT_10176b30 = '\x01';
      }
      FUN_1012f030(iVar1);
    }
    DAT_10176b4c = '\x01';
  }
  uVar2 = 0;
  if (DAT_10176b48 != 0) {
    uVar2 = (*(code *)PTR_FUN_1016d0a0)(DAT_10176b48,param_1);
  }
  (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  return uVar2;
}

