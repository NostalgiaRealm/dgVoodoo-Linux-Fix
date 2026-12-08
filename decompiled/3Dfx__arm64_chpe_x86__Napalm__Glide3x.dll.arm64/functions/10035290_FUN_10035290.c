/*
 * FUN_10035290 at 10035290
 * undefined FUN_10035290(void)
 * Address ranges: 10035290-100353a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */

int * FUN_10035290(int *param_1,code *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  code *pcVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar8;
  uint uVar9;
  int *unaff_w23;
  int *unaff_w24;
  int unaff_w25;
  int unaff_w27;
  undefined1 auVar10 [16];
  
  piVar4 = (int *)0x0;
  switch(param_2) {
  case (code *)0x17:
  case (code *)0x1e:
  case (code *)0x21:
    piVar2 = (int *)FUN_10014968(param_1,1);
    if (param_2 < (code *)0x22) {
switchD_10035318_caseD_1003530c:
      pcVar5 = (code *)(int)(char)param_2[0x100353a5];
switchD_10035318_caseD_10035314:
      pcVar5 = (code *)(&BYTE_100353bc + (int)pcVar5 * 4);
      pcVar7 = (code *)&BYTE_100353bc;
      switch(pcVar5) {
      case (code *)0x100352e0:
        goto switchD_10035318_caseD_100352e0;
      case (code *)0x1003530c:
        goto switchD_10035318_caseD_1003530c;
      case (code *)0x10035314:
        goto switchD_10035318_caseD_10035314;
      case (code *)0x1003531c:
        piVar2 = param_1 + 0xb50;
        iVar6 = 0x2d70;
        break;
      case (code *)0x1003532c:
        piVar2 = param_1 + 0xb51;
        iVar6 = 0x2d74;
        break;
      case (code *)0x1003533c:
        piVar2 = param_1 + 0xb52;
        iVar6 = 0x2d78;
        break;
      case (code *)0x10035354:
        goto switchD_10035318_caseD_10035354;
      case (code *)0x10035374:
        goto switchD_10035318_caseD_10035374;
      case (code *)0x100353a8:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case caseD_100353c8:
        goto code_r0x100353c8;
      case (code *)0x10035538:
        goto switchD_10035318_caseD_10035538;
      }
      *(int *)((int)param_1 + iVar6) = *piVar2;
    }
switchD_10035318_caseD_10035354:
    FUN_10014880(param_1);
    break;
  case (code *)0x1d:
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
switchD_10035318_caseD_100352e0:
    (*pcVar7)();
    (*extraout_w11)(param_1);
    break;
  case (code *)0x29:
    piVar2 = param_1 + 0x1024;
    piVar4 = piVar2;
switchD_10035318_caseD_10035374:
    FUN_10035840(piVar2,0);
    FUN_1000faf8(piVar4);
    *(undefined1 *)(param_1 + 0xd94) = 1;
    piVar4 = (int *)0x1;
  }
  return piVar4;
code_r0x100353c8:
  FUN_10035788(piVar2);
  FUN_10077178(piVar2[0x87],piVar2 + 0x85);
  param_2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar4 = piVar2 + 0x8e;
  uVar9 = 0;
  if (piVar2[0x8f] != 0) {
    do {
      iVar6 = *piVar4;
      if (*(int *)(*(int *)(iVar6 + uVar9 * 4) + 4) != 0) {
        uVar8 = 0;
        do {
          if (*(int *)(**(int **)(iVar6 + uVar9 * 4) + uVar8 * 4) != 0) {
            uVar3 = (*param_2)();
            (*extraout_w11_00)(uVar3,1);
          }
          iVar6 = *piVar4;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(*(int *)(iVar6 + uVar9 * 4) + 4));
      }
      puVar1 = *(undefined4 **)(iVar6 + uVar9 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_10083500(*puVar1);
        FUN_10083490(puVar1,0xc);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)piVar2[0x8f]);
  }
  FUN_10083500(*piVar4);
  piVar4[0] = 0;
  piVar4[1] = 0;
  piVar2[0x90] = 0;
  piVar2[0x89] = 0;
  piVar2[0x8c] = 0;
  unaff_w24 = piVar2 + 0x7a;
  param_1 = piVar2 + 0x83;
  unaff_w27 = *param_1;
  unaff_w25 = *(int *)(*unaff_w24 + 0x3684);
  piVar4 = *(int **)(*unaff_w24 + 0x3680);
  pcVar5 = (code *)PTR_FUN_100a803c;
  unaff_w23 = piVar2;
switchD_10035318_caseD_10035538:
  (*pcVar5)(piVar4 + 0x128);
  if (unaff_w27 == piVar4[unaff_w25 * 0x544 + 0x1f1]) {
    piVar4[unaff_w25 * 0x544 + 0x1f1] = 0;
  }
  (*param_2)();
  (*extraout_w11_01)(unaff_w27);
  (*(code *)PTR_FUN_100a8090)(piVar4 + 0x128);
  auVar10 = FUN_1006ff68(*(undefined4 *)(*unaff_w24 + 0x3680),*(undefined4 *)(*unaff_w24 + 0x3684),
                         unaff_w23[0x82]);
  piVar4 = (int *)FUN_1006fba8(auVar10._0_8_,auVar10._8_8_,2,unaff_w23 + 0x7e,unaff_w23 + 0x80);
  unaff_w23[0x82] = 0;
  unaff_w23[0x77] = 0;
  unaff_w23[0x6e] = 0;
  unaff_w23[0x6f] = 0;
  unaff_w23[0x70] = 0;
  unaff_w23[0x71] = 0;
  unaff_w23[0x72] = 0;
  unaff_w23[0x74] = 0;
  unaff_w23[0x75] = 0;
  *(undefined1 *)(unaff_w23 + 0x73) = 0;
  *param_1 = 0;
  return piVar4;
}

