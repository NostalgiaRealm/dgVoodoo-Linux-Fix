/*
 * FUN_100c12d0 at 100c12d0
 * undefined FUN_100c12d0(void)
 * Address ranges: 100c12d0-100c141b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c12d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_240 [2];
  undefined1 auStack_238 [520];
  
  iVar1 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
  if (iVar1 == 0) {
    FUN_10006d80(0);
  }
  if (DAT_1015d0e8 == '\0') {
    iVar1 = FUN_101194c8();
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x7e4) != '\0') {
        local_240[0] = 0;
        (*(code *)PTR_FUN_10154154)(&DAT_101482b0,0,0,local_240);
        if (local_240[0] != 0) {
          FUN_1011eb40(auStack_238,local_240[0]);
          (*(code *)PTR_FUN_1015415c)(auStack_238,&DAT_1014c070);
          DAT_1015d0e4 = (*(code *)PTR_FUN_101540c8)(auStack_238);
          (*(code *)PTR_FUN_101542b4)(local_240[0]);
        }
      }
      if (DAT_1015d0d0 == '\0') {
        DAT_1015d0d0 = '\x01';
      }
      FUN_10119ec0(iVar1);
    }
    DAT_1015d0e8 = '\x01';
  }
  if (DAT_1015d0e4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(code *)PTR_FUN_101540a0)(DAT_1015d0e4,param_1);
  }
  (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  return uVar2;
}

