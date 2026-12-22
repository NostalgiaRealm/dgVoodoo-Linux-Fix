/*
 * FUN_100244a0 at 100244a0
 * undefined FUN_100244a0(void)
 * Address ranges: 100244a0-10024793
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100244a0(int param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_10088230(iVar1,0,0x7e0);
  piVar2 = (int *)(param_1 + 0x138);
  uVar9 = 0;
  do {
    uVar3 = uVar9 + 1;
    iVar6 = param_1 + uVar9 * 0x120;
    *(undefined4 *)(iVar6 + 0x1e4) = *(undefined4 *)(*piVar2 + 0x3300);
    *(int *)(iVar6 + 0x1e8) =
         *(int *)(*piVar2 + 0x3300) + *(int *)(*piVar2 + 0x3304) * 0x1700 + 0x6c0;
    *(undefined4 *)(iVar6 + 0x140) = *(undefined4 *)(*piVar2 + 0x3304);
    uVar9 = uVar3;
  } while (uVar3 < 7);
  uVar7 = FUN_10036468(iVar1,param_2,0);
  if ((uVar7 & 1) != 0) {
    uVar7 = FUN_10036468(param_1 + 0x260,param_2,0);
    if ((uVar7 & 1) != 0) {
      bVar5 = *(int *)(*piVar2 + 0xcc) == 2;
      if (!bVar5) {
        param_3 = param_2;
      }
      uVar7 = FUN_10036468(param_1 + 0x380,param_3,bVar5);
      if ((uVar7 & 1) != 0) {
        uVar7 = FUN_10068110(uVar7,DAT_100ac88c,0x17,&DAT_100ab260,param_1 + 0x920);
        if ((uVar7 & 1) != 0) {
          uVar7 = FUN_10068110(uVar7,DAT_100ac88c,3,&DAT_100ab230,param_1 + 0x97c);
          if ((uVar7 & 1) == 0) {
            uVar9 = 0;
            do {
              FUN_10062228(*(int *)(*piVar2 + 0x3308) + 0x1680,
                           *(undefined4 *)(param_1 + uVar9 * 4 + 0x97c));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 3);
            uVar9 = 0;
            do {
              uVar8 = FUN_10062228(*(int *)(*piVar2 + 0x3308) + 0x1680,
                                   *(undefined4 *)(param_1 + uVar9 * 4 + 0x920));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0x17);
          }
          else {
            iVar4 = *piVar2;
            iVar6 = 0;
            if (*(int *)(iVar4 + 0x3300) != 0) {
              iVar6 = *(int *)(iVar4 + 0x3300) + 0x520;
            }
            iVar6 = FUN_10062cf0(iVar6,*(undefined4 *)(iVar4 + 0x3304),
                                 *(int *)(iVar4 + 0x3308) + 0x13b0,0x4000,0);
            *(int *)(param_1 + 0x988) = iVar6;
            if (iVar6 != 0) {
              *(undefined4 *)(param_1 + 0x98c) = 0;
              DAT_100ac920 = param_1;
              return 1;
            }
            uVar9 = 0;
            do {
              FUN_10062228(*(int *)(*piVar2 + 0x3308) + 0x1680,
                           *(undefined4 *)(param_1 + uVar9 * 4 + 0x97c));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 3);
            uVar9 = 0;
            do {
              uVar8 = FUN_10062228(*(int *)(*piVar2 + 0x3308) + 0x1680,
                                   *(undefined4 *)(param_1 + uVar9 * 4 + 0x920));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0x17);
          }
          uVar8 = FUN_100682d8(uVar8,3,param_1 + 0x97c);
          FUN_100682d8(uVar8,0x17,param_1 + 0x920);
        }
        FUN_100368f0(param_1 + 0x380);
      }
      FUN_100368f0(param_1 + 0x260);
    }
    FUN_100368f0(iVar1);
  }
  return 0;
}

