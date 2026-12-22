/*
 * FUN_180034548 at 180034548
 * undefined FUN_180034548(void)
 * Address ranges: 180034548-18003466b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180034548(longlong param_1,undefined1 (*param_2) [16])

{
  uint uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  
  if ((((*(int *)*param_2 != *(int *)(param_1 + 0xe60)) ||
       (*(int *)(*param_2 + 4) != *(int *)(param_1 + 0xe64))) ||
      (*(int *)(*param_2 + 8) != *(int *)(param_1 + 0xe68))) ||
     (*(int *)(*param_2 + 0xc) != *(int *)(param_1 + 0xe6c))) {
    FUN_18002eae0(param_1,0,0,0);
    plVar5 = *(longlong **)(param_1 + 0xf9b0);
    if ((plVar5 == (longlong *)0x0) &&
       (plVar5 = *(longlong **)(param_1 + 0xf9d0), plVar5 == (longlong *)0x0)) {
      fVar8 = 1.0;
      fVar6 = 1.0;
    }
    else {
      uVar4 = *(uint *)((longlong)plVar5 + 0x24);
      uVar3 = (**(code **)(*plVar5 + 0x40))(plVar5,0);
      uVar1 = *(uint *)(plVar5 + 5);
      fVar6 = (float)uVar3 / (float)uVar4;
      uVar4 = (**(code **)(*plVar5 + 0x48))(plVar5,0);
      fVar8 = (float)uVar4 / (float)uVar1;
    }
    auVar2 = *param_2;
    auVar7 = NEON_scvtf(auVar2,4);
    *(longlong *)(param_1 + 0xe68) = auVar2._8_8_;
    *(longlong *)(param_1 + 0xe60) = auVar2._0_8_;
    *(ulonglong *)(param_1 + 0xe78) =
         CONCAT44((int)(auVar7._12_4_ * fVar8),(int)(auVar7._8_4_ * fVar6));
    *(ulonglong *)(param_1 + 0xe70) =
         CONCAT44((int)(auVar7._4_4_ * fVar8),(int)(auVar7._0_4_ * fVar6));
    *(undefined1 *)(param_1 + 0xf6c1) = 1;
  }
  return;
}

