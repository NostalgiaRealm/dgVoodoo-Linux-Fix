/*
 * FUN_10059dd0 at 10059dd0
 * undefined FUN_10059dd0(void)
 * Address ranges: 10059dd0-10059eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059dd0(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_30 [16];
  
  uVar5 = 0x80070057;
  if (param_2 != (uint *)0x0) {
    iVar4 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
    if (iVar4 == 0) {
      FUN_1004f240(0);
    }
    FUN_1009e290(auStack_30);
    uVar1 = *param_2;
    iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 4);
    uVar2 = *(uint *)(iVar4 + 100);
    if ((uVar1 < uVar2) && (uVar1 + param_2[2] <= uVar2)) {
      uVar2 = *(uint *)(iVar4 + 0x68);
      uVar3 = param_2[1];
      if ((uVar3 < uVar2) && (uVar3 + param_2[3] <= uVar2)) {
        fVar6 = (float)param_2[4];
        fVar7 = (float)param_2[5];
        if ((float)param_2[5] <= fVar6) {
          fVar7 = 1.0;
          if (fVar6 + 0.001 <= 1.0) {
            fVar7 = fVar6 + 0.001;
          }
        }
        FUN_10005330(fVar6,fVar7,param_1,uVar1,uVar3,param_2[2],param_2[3]);
        uVar5 = 0;
      }
    }
    FUN_1009e1e0(auStack_30);
    (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  }
  return uVar5;
}

