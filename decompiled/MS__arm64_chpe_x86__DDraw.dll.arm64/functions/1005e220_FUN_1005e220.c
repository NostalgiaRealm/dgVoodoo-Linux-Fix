/*
 * FUN_1005e220 at 1005e220
 * undefined FUN_1005e220(void)
 * Address ranges: 1005e220-1005e36b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1005e220(undefined8 param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar7;
  
  param_2[0] = 0;
  param_2[1] = 0;
  iVar3 = FUN_10099c18();
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar3 != 0) {
    uVar7 = 0;
    if (*(uint *)(iVar3 + 0x58) != 0) {
      pcVar4 = FUN_100b6cf0;
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x54) + uVar7 * 4);
        if (iVar1 != 0) {
          (*pcVar2)(pcVar4);
          pcVar4 = (code *)(*extraout_w11)(iVar1);
          if (pcVar4 == (code *)0x1) {
            uVar5 = (*pcVar2)();
            iVar6 = (*extraout_w11_00)(uVar5);
            (*pcVar2)();
            pcVar4 = (code *)(*extraout_w11_01)(iVar1,iVar6);
            if (((uint)pcVar4 & 0xff) != 0) {
              *param_2 = iVar1;
              param_2[1] = iVar6;
              break;
            }
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar3 + 0x58));
    }
    FUN_1009a610(iVar3);
  }
  return param_2;
}

