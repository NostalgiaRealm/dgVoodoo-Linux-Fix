/*
 * FUN_10038bb8 at 10038bb8
 * undefined FUN_10038bb8(void)
 * Address ranges: 10038bb8-10038d6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_10038bb8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *pcVar9;
  byte bVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  bVar10 = 1;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar6 = (*extraout_w11)(param_2);
  uVar4 = DAT_100cd0c0;
  if ((*(uint *)(iVar6 + 0x68) & 0x21040) == 0x1000) {
    (*pcVar3)();
    uVar7 = (*extraout_w11_00)(uVar4,&DAT_100bf840);
    if (uVar7 != 0) {
      (*pcVar3)();
      iVar6 = (*extraout_w11_01)(param_2);
      if (((*(uint *)(iVar6 + 0x68) & 0x2001) == 0) && (uVar11 = 0, uVar7 != 0)) {
        do {
          (*pcVar3)();
          iVar8 = (*extraout_w11_02)(uVar4,&DAT_100bf840,uVar11);
          if (iVar8 != 0) {
            iVar1 = 0;
            if (param_1 != 0) {
              iVar1 = param_1 + 0x154;
            }
            if ((*(uint *)(iVar6 + 0x6c) >> 9 & 1) == 0) {
              iVar2 = 0;
              if (param_2 != 0) {
                iVar2 = param_2 + 0x1e8;
              }
              auVar12 = (*pcVar3)(iVar8,iVar1,iVar2);
              pcVar9 = extraout_w11_04;
            }
            else {
              auVar12 = (*pcVar3)();
              pcVar9 = extraout_w11_03;
            }
            bVar5 = (*pcVar9)(auVar12._0_8_ & 0xffffffff,auVar12._8_8_ & 0xffffffff);
            bVar10 = bVar5 & bVar10;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar7);
      }
    }
  }
  return bVar10;
}

