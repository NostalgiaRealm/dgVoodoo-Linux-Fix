/*
 * FUN_18013f638 at 18013f638
 * undefined FUN_18013f638(void)
 * Address ranges: 18013f638-18013f783
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013f638(longlong param_1,undefined1 (*param_2) [16])

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  
  if ((((*(int *)*param_2 != *(int *)(param_1 + 0xe60)) ||
       (*(int *)(*param_2 + 4) != *(int *)(param_1 + 0xe64))) ||
      (*(int *)(*param_2 + 8) != *(int *)(param_1 + 0xe68))) ||
     (*(int *)(*param_2 + 0xc) != *(int *)(param_1 + 0xe6c))) {
    FUN_180139460(param_1,0,0,0);
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    lVar6 = *(longlong *)(param_1 + 0xf9b0);
    if ((lVar6 == 0) && (lVar6 = *(longlong *)(param_1 + 0xf9d0), lVar6 == 0)) {
      fVar7 = 1.0;
      fVar9 = 1.0;
    }
    else {
      uVar5 = *(uint *)(lVar6 + 0x24);
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar4 = (*extraout_x11)(lVar6,0);
      uVar1 = *(uint *)(lVar6 + 0x28);
      fVar9 = (float)uVar4 / (float)uVar5;
      (*(code *)puVar3)(0x18021e000);
      uVar5 = (*extraout_x11_00)(lVar6,0);
      fVar7 = (float)uVar5 / (float)uVar1;
    }
    auVar2 = *param_2;
    auVar8 = NEON_scvtf(auVar2,4);
    *(longlong *)(param_1 + 0xe68) = auVar2._8_8_;
    *(longlong *)(param_1 + 0xe60) = auVar2._0_8_;
    *(ulonglong *)(param_1 + 0xe78) =
         CONCAT44((int)(auVar8._12_4_ * fVar7),(int)(auVar8._8_4_ * fVar9));
    *(ulonglong *)(param_1 + 0xe70) =
         CONCAT44((int)(auVar8._4_4_ * fVar7),(int)(auVar8._0_4_ * fVar9));
    *(undefined1 *)(param_1 + 0xf6c1) = 1;
  }
  return;
}

