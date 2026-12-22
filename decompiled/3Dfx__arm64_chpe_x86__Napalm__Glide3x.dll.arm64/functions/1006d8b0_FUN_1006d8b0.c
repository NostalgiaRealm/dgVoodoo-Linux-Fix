/*
 * FUN_1006d8b0 at 1006d8b0
 * undefined FUN_1006d8b0(void)
 * Address ranges: 1006d8b0-1006da77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006d8b0(undefined8 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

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
      if (iVar9 == 0) goto LAB_1006da0c;
      piVar1 = (int *)(param_5 + uVar10 * 4);
      *piVar1 = 0;
      psVar2 = (short *)(param_4 + uVar10 * 2);
      sVar3 = *psVar2;
      if (sVar3 != 0) {
        uVar5 = FUN_1008cef0(param_2,sVar3,&DAT_100abb18);
        iVar6 = FUN_1008cf50(param_2,*psVar2,&DAT_100abb18);
        if (iVar6 != 0) {
          puVar7 = (undefined4 *)FUN_1008d150(0x10);
          if (puVar7 == (undefined4 *)0x0) {
LAB_1006d9dc:
            puVar7 = (undefined4 *)0x0;
          }
          else {
            *puVar7 = &PTR_FUN_100a973c;
            *(undefined8 *)(puVar7 + 1) = 0;
            puVar7[3] = 0;
            iVar8 = FUN_1008d240(uVar5);
            puVar7[2] = iVar8;
            if (iVar8 == 0) {
              *puVar7 = &PTR_FUN_100a973c;
              FUN_1008d260(0);
              FUN_1008d1f0(puVar7,0x10);
              goto LAB_1006d9dc;
            }
            puVar7[1] = uVar5;
            FUN_1008d9a0(iVar8,iVar6,uVar5);
            (*pcVar4)();
            (*extraout_w11)(puVar7);
          }
          *piVar1 = (int)puVar7;
          FUN_1008d260(iVar6);
          if (*piVar1 != 0) goto LAB_1006d9f8;
        }
        iVar9 = 0;
      }
LAB_1006d9f8:
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_3);
    if (iVar9 == 0) {
LAB_1006da0c:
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

