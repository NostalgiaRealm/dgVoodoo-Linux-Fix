/*
 * FUN_10021a20 at 10021a20
 * undefined FUN_10021a20(void)
 * Address ranges: 10021a20-10021c1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10021a20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  
  iVar1 = param_1 + 0x140;
  FUN_10083c50(iVar1,0,0x7e0);
  piVar2 = (int *)(param_1 + 0x138);
  uVar8 = 0;
  do {
    uVar3 = uVar8 + 1;
    *(undefined4 *)(param_1 + 0x1e4 + uVar8 * 0x120) = *(undefined4 *)(*piVar2 + 0x3680);
    *(int *)(param_1 + 0x1e8 + uVar8 * 0x120) =
         *(int *)(*piVar2 + 0x3680) + *(int *)(*piVar2 + 0x3684) * 0x1700 + 0x6c0;
    *(undefined4 *)(iVar1 + uVar8 * 0x120) = *(undefined4 *)(*piVar2 + 0x3684);
    uVar8 = uVar3;
  } while (uVar3 < 7);
  uVar7 = FUN_10032ad0(iVar1,param_2,0);
  if ((uVar7 & 1) != 0) {
    uVar7 = FUN_10032ad0(param_1 + 0x260,param_2,0);
    if ((uVar7 & 1) != 0) {
      bVar5 = *(int *)(*piVar2 + 0xcc) == 2;
      if (!bVar5) {
        param_3 = param_2;
      }
      uVar7 = FUN_10032ad0(param_1 + 0x380,param_3,bVar5);
      if ((uVar7 & 1) != 0) {
        uVar7 = FUN_100666d0(uVar7,DAT_100aaa5c,0x1d,&DAT_100a9370,param_1 + 0x920);
        if ((uVar7 & 1) != 0) {
          uVar7 = FUN_100666d0(uVar7,DAT_100aaa5c,3,&DAT_100a9340,param_1 + 0x994);
          if ((uVar7 & 1) != 0) {
            iVar4 = *piVar2;
            iVar6 = 0;
            if (*(int *)(iVar4 + 0x3680) != 0) {
              iVar6 = *(int *)(iVar4 + 0x3680) + 0x520;
            }
            iVar6 = FUN_100615e8(iVar6,*(undefined4 *)(iVar4 + 0x3684),
                                 *(int *)(iVar4 + 0x3688) + 0x13b0,0x4000,0);
            *(int *)(param_1 + 0x9a0) = iVar6;
            if (iVar6 != 0) {
              *(undefined4 *)(param_1 + 0x9a4) = 0;
              DAT_100aaaf0 = param_1;
              return 1;
            }
          }
          FUN_1001f3c8(param_1);
        }
        FUN_10032cc0(param_1 + 0x380);
      }
      FUN_10032cc0(param_1 + 0x260);
    }
    FUN_10032cc0(iVar1);
  }
  return 0;
}

