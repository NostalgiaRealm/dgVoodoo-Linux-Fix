/*
 * FUN_1007d090 at 1007d090
 * undefined FUN_1007d090(void)
 * Address ranges: 1007d090-1007d257
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007d090(undefined8 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar9;
  uint uVar10;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar9 = 1;
  uVar10 = 0;
  if (param_3 != 0) {
    do {
      if (iVar9 == 0) goto LAB_1007d1ec;
      piVar1 = (int *)(param_5 + uVar10 * 4);
      *piVar1 = 0;
      psVar2 = (short *)(param_4 + uVar10 * 2);
      sVar3 = *psVar2;
      if (sVar3 != 0) {
        uVar5 = FUN_1009dff0(param_2,sVar3,&DAT_100c34b0);
        iVar6 = FUN_1009e050(param_2,*psVar2,&DAT_100c34b0);
        if (iVar6 != 0) {
          puVar7 = (undefined4 *)FUN_1009ec20(0x10);
          if (puVar7 == (undefined4 *)0x0) {
LAB_1007d1bc:
            puVar7 = (undefined4 *)0x0;
          }
          else {
            *puVar7 = &PTR_FUN_100c1020;
            *(undefined8 *)(puVar7 + 1) = 0;
            puVar7[3] = 0;
            iVar8 = FUN_1009ed10(uVar5);
            puVar7[2] = iVar8;
            if (iVar8 == 0) {
              *puVar7 = &PTR_FUN_100c1020;
              FUN_1009ed30(0);
              FUN_1009ecc0(puVar7,0x10);
              goto LAB_1007d1bc;
            }
            puVar7[1] = uVar5;
            FUN_1009f000(iVar8,iVar6,uVar5);
            (*pcVar4)();
            (*extraout_w11)(puVar7);
          }
          *piVar1 = (int)puVar7;
          FUN_1009ed30(iVar6);
          if (*piVar1 != 0) goto LAB_1007d1d8;
        }
        iVar9 = 0;
      }
LAB_1007d1d8:
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_3);
    if (iVar9 == 0) {
LAB_1007d1ec:
      uVar10 = 0;
      do {
        piVar1 = (int *)(param_5 + uVar10 * 4);
        if (*piVar1 != 0) {
          uVar5 = (*pcVar4)();
          (*extraout_w11_00)(uVar5);
          *piVar1 = 0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < param_3);
    }
  }
  return iVar9;
}

