/*
 * FUN_100ecb90 at 100ecb90
 * undefined FUN_100ecb90(void)
 * Address ranges: 100ecb90-100ecc17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_100ecb90(int *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 local_4;
  
  iVar1 = *param_1;
  uVar3 = 5;
  if (iVar1 != 3) {
    uVar3 = 0;
  }
  if (iVar1 - 2U < 2) {
    puVar4 = &DAT_1014d5f4;
  }
  else if (iVar1 == 1) {
    puVar4 = &DAT_1014d5f8;
  }
  else {
    if (iVar1 != 4) {
      puVar4 = &DAT_1014d5e8;
      uVar5 = 3;
      goto LAB_100ecbf8;
    }
    puVar4 = &DAT_1014d5fc;
  }
  uVar5 = 1;
LAB_100ecbf8:
  local_4 = CONCAT31(local_4._1_3_,iVar1 == 0);
  auVar2._4_4_ = uVar5;
  auVar2._0_4_ = uVar3;
  auVar2._8_4_ = puVar4;
  auVar2._12_4_ = local_4;
  return auVar2;
}

