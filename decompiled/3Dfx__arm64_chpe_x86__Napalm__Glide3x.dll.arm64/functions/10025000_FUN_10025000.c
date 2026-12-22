/*
 * FUN_10025000 at 10025000
 * undefined FUN_10025000(void)
 * Address ranges: 10025000-100252f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10025000(int param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_1008d9d0(iVar1,0,0x7e0);
  piVar2 = (int *)(param_1 + 0x138);
  uVar9 = 0;
  do {
    uVar3 = uVar9 + 1;
    iVar6 = param_1 + uVar9 * 0x120;
    *(undefined4 *)(iVar6 + 0x1e4) = *(undefined4 *)(*piVar2 + 0x3680);
    *(int *)(iVar6 + 0x1e8) =
         *(int *)(*piVar2 + 0x3680) + *(int *)(*piVar2 + 0x3684) * 0x1700 + 0x6c0;
    *(undefined4 *)(iVar6 + 0x140) = *(undefined4 *)(*piVar2 + 0x3684);
    uVar9 = uVar3;
  } while (uVar3 < 7);
  uVar7 = FUN_10039610(iVar1,param_2,0);
  if ((uVar7 & 1) != 0) {
    uVar7 = FUN_10039610(param_1 + 0x260,param_2,0);
    if ((uVar7 & 1) != 0) {
      bVar5 = *(int *)(*piVar2 + 0xcc) == 2;
      if (!bVar5) {
        param_3 = param_2;
      }
      uVar7 = FUN_10039610(param_1 + 0x380,param_3,bVar5);
      if ((uVar7 & 1) != 0) {
        uVar7 = FUN_1006d8b0(uVar7,DAT_100b4a5c,0x1d,&DAT_100b3370,param_1 + 0x920);
        if ((uVar7 & 1) != 0) {
          uVar7 = FUN_1006d8b0(uVar7,DAT_100b4a5c,3,&DAT_100b3340,param_1 + 0x994);
          if ((uVar7 & 1) == 0) {
            uVar9 = 0;
            do {
              FUN_100679d8(*(int *)(*piVar2 + 0x3688) + 0x1680,
                           *(undefined4 *)(param_1 + uVar9 * 4 + 0x994));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 3);
            uVar9 = 0;
            do {
              uVar8 = FUN_100679d8(*(int *)(*piVar2 + 0x3688) + 0x1680,
                                   *(undefined4 *)(param_1 + uVar9 * 4 + 0x920));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0x1d);
          }
          else {
            iVar4 = *piVar2;
            iVar6 = 0;
            if (*(int *)(iVar4 + 0x3680) != 0) {
              iVar6 = *(int *)(iVar4 + 0x3680) + 0x520;
            }
            iVar6 = FUN_100684a0(iVar6,*(undefined4 *)(iVar4 + 0x3684),
                                 *(int *)(iVar4 + 0x3688) + 0x13b0,0x4000,0);
            *(int *)(param_1 + 0x9a0) = iVar6;
            if (iVar6 != 0) {
              *(undefined4 *)(param_1 + 0x9a4) = 0;
              DAT_100b4af0 = param_1;
              return 1;
            }
            uVar9 = 0;
            do {
              FUN_100679d8(*(int *)(*piVar2 + 0x3688) + 0x1680,
                           *(undefined4 *)(param_1 + uVar9 * 4 + 0x994));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 3);
            uVar9 = 0;
            do {
              uVar8 = FUN_100679d8(*(int *)(*piVar2 + 0x3688) + 0x1680,
                                   *(undefined4 *)(param_1 + uVar9 * 4 + 0x920));
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0x1d);
          }
          uVar8 = FUN_1006da78(uVar8,3,param_1 + 0x994);
          FUN_1006da78(uVar8,0x1d,param_1 + 0x920);
        }
        FUN_10039a98(param_1 + 0x380);
      }
      FUN_10039a98(param_1 + 0x260);
    }
    FUN_10039a98(iVar1);
  }
  return 0;
}

