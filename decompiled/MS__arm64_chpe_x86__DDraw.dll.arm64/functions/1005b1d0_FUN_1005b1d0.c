/*
 * FUN_1005b1d0 at 1005b1d0
 * undefined FUN_1005b1d0(void)
 * Address ranges: 1005b1d0-1005b2ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005b1d0(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_40;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar3 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar3 == 0) {
    FUN_10001be0(0);
  }
  if (((*(uint *)(iVar4 + 0x104) >> 4 & 1) == 0) ||
     ((&DAT_100cd342)[*(int *)(iVar4 + 0x11c) * 0x230] == '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
    local_40 = 0x30;
    uStack_34 = 0;
    uStack_3c = 0;
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_1c = 0;
    uStack_14 = 0;
    iVar4 = (*(code *)PTR_FUN_100c9218)(0,&local_40);
    if (((iVar4 != 0) && (uStack_3c._4_4_ != 0)) && (uVar5 = 0, DAT_100d1a5c != 0)) {
      do {
        iVar4 = *(int *)(*(int *)(DAT_100d1a6c + uVar5 * 4) + 0xfc);
        if (iVar4 != 0 && uStack_3c._4_4_ == iVar4) {
          bVar2 = true;
          break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < DAT_100d1a5c);
    }
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  uVar1 = 0;
  if (!bVar2) {
    uVar1 = 0x887600e1;
  }
  return uVar1;
}

