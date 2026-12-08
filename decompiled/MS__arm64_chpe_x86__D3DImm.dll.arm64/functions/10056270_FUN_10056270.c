/*
 * FUN_10056270 at 10056270
 * undefined FUN_10056270(void)
 * Address ranges: 10056270-1005638f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10056270(int param_1,uint *param_2)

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
    iVar4 = (*(code *)PTR_FUN_100a1078)(DAT_100a4c4c);
    if (iVar4 == 0) {
      FUN_1004bcf0(0);
    }
    FUN_10096870(auStack_30);
    uVar1 = *param_2;
    iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 4);
    uVar2 = *(uint *)(iVar4 + 100);
    if ((uVar1 < uVar2) && (param_2[2] + uVar1 <= uVar2)) {
      uVar2 = param_2[1];
      uVar3 = *(uint *)(iVar4 + 0x68);
      if ((uVar2 < uVar3) && (param_2[3] + uVar2 <= uVar3)) {
        fVar6 = (float)param_2[4];
        fVar7 = (float)param_2[5];
        if ((float)param_2[5] <= fVar6) {
          fVar7 = 1.0;
          if (fVar6 + 0.001 <= 1.0) {
            fVar7 = fVar6 + 0.001;
          }
        }
        FUN_10005350(fVar6,fVar7,param_1,uVar1,uVar2,param_2[2],param_2[3]);
        uVar5 = 0;
      }
    }
    FUN_100967c0(auStack_30);
    (*(code *)PTR_FUN_100a1044)(DAT_100a4c4c);
  }
  return uVar5;
}

