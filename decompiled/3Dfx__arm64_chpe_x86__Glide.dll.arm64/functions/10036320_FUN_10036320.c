/*
 * FUN_10036320 at 10036320
 * undefined FUN_10036320(void)
 * Address ranges: 10036320-10036613
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10036320(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  uint uVar9;
  
  iVar1 = param_1 + 0x140;
  FUN_100846f0(iVar1,0,0x360);
  piVar2 = (int *)(param_1 + 0x138);
  uVar9 = 0;
  do {
    uVar3 = uVar9 + 1;
    iVar6 = param_1 + uVar9 * 0x120;
    *(undefined4 *)(iVar6 + 0x1e4) = *(undefined4 *)(*piVar2 + 0x3180);
    *(int *)(iVar6 + 0x1e8) =
         *(int *)(*piVar2 + 0x3180) + *(int *)(*piVar2 + 0x3184) * 0x1700 + 0x6c0;
    *(undefined4 *)(iVar6 + 0x140) = *(undefined4 *)(*piVar2 + 0x3184);
    uVar9 = uVar3;
  } while (uVar3 < 3);
  uVar7 = FUN_10046ac8(iVar1,param_2,0);
  if ((uVar7 & 1) != 0) {
    uVar7 = FUN_10046ac8(param_1 + 0x260,param_2,0);
    if ((uVar7 & 1) != 0) {
      bVar5 = *(int *)(*piVar2 + 0xcc) == 2;
      if (!bVar5) {
        param_3 = param_2;
      }
      uVar7 = FUN_10046ac8(param_1 + 0x380,param_3,bVar5);
      if ((uVar7 & 1) != 0) {
        uVar7 = FUN_100643b0(uVar7,DAT_100a97ac,0x17,&DAT_100a8430,param_1 + 0x4a0);
        if ((uVar7 & 1) != 0) {
          uVar7 = FUN_100643b0(uVar7,DAT_100a97ac,3,&DAT_100a8400,param_1 + 0x4fc);
          if ((uVar7 & 1) == 0) {
            uVar9 = 0;
            do {
              FUN_1005e4c8(*(int *)(*piVar2 + 0x3188) + 0x1680,
                           *(undefined4 *)(param_1 + uVar9 * 4 + 0x4fc));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 3);
            uVar9 = 0;
            do {
              uVar8 = FUN_1005e4c8(*(int *)(*piVar2 + 0x3188) + 0x1680,
                                   *(undefined4 *)(param_1 + uVar9 * 4 + 0x4a0));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0x17);
          }
          else {
            iVar4 = *piVar2;
            iVar6 = 0;
            if (*(int *)(iVar4 + 0x3180) != 0) {
              iVar6 = *(int *)(iVar4 + 0x3180) + 0x520;
            }
            iVar6 = FUN_1005ef90(iVar6,*(undefined4 *)(iVar4 + 0x3184),
                                 *(int *)(iVar4 + 0x3188) + 0x13b0,0x4000,0);
            *(int *)(param_1 + 0x508) = iVar6;
            if (iVar6 != 0) {
              *(undefined4 *)(param_1 + 0x50c) = 0;
              DAT_100a97f8 = param_1;
              return 1;
            }
            uVar9 = 0;
            do {
              FUN_1005e4c8(*(int *)(*piVar2 + 0x3188) + 0x1680,
                           *(undefined4 *)(param_1 + uVar9 * 4 + 0x4fc));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 3);
            uVar9 = 0;
            do {
              uVar8 = FUN_1005e4c8(*(int *)(*piVar2 + 0x3188) + 0x1680,
                                   *(undefined4 *)(param_1 + uVar9 * 4 + 0x4a0));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0x17);
          }
          uVar8 = FUN_10064578(uVar8,3,param_1 + 0x4fc);
          FUN_10064578(uVar8,0x17,param_1 + 0x4a0);
        }
        FUN_10046f50(param_1 + 0x380);
      }
      FUN_10046f50(param_1 + 0x260);
    }
    FUN_10046f50(iVar1);
  }
  return 0;
}

