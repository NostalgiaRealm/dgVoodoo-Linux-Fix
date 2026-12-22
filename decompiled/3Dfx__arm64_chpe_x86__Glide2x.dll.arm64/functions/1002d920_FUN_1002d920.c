/*
 * FUN_1002d920 at 1002d920
 * undefined FUN_1002d920(void)
 * Address ranges: 1002d920-1002dc6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1002d920(int param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar10;
  int local_64;
  undefined1 auStack_60 [20];
  uint local_4c;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  if ((*(char *)(param_1 + 0x124) != '\0') || (*(char *)(param_1 + 0x125) != '\0')) {
    (*pcVar6)();
    (*extraout_w11_00)(param_1,1,1);
  }
  uVar10 = 0;
  do {
    (*pcVar6)();
    iVar7 = (*extraout_w11_01)(param_1,uVar10);
    uVar4 = *(uint *)(iVar7 + 0x54);
    if (uVar4 <= param_2) {
      iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x9c);
      iVar8 = iVar5 << 2;
      if (*(char *)(iVar7 + 0x7c) == '\0') {
        iVar8 = iVar5 << 1;
      }
      if (param_2 < uVar4 + iVar8 * *(int *)(iVar7 + 0x58)) {
        param_2 = param_2 - uVar4;
        uVar3 = param_2 & 0xffff8000;
        if ((*(char *)(iVar7 + 0x81) != '\0') &&
           (iVar8 = (*(code *)PTR_FUN_100a60fc)(uVar4,auStack_60,0x1c), iVar8 != 0)) {
          (*(code *)PTR_FUN_100a60f8)
                    (*(uint *)(iVar7 + 0x54) + uVar3,0x8000,local_4c & 0xfffffeff,&local_64);
        }
        uVar9 = (*pcVar6)();
        (*extraout_w11_02)(uVar9,0,0);
        pbVar2 = (byte *)(iVar7 + 0x82);
        if ((*pbVar2 >> 1 & 1) != 0) {
          FUN_10039488(iVar7);
        }
        local_64 = iVar7 + (param_2 >> 0x14) * 4 + 0x84;
        if ((*(byte *)((param_2 >> 0x12 & 3) + local_64) >> (ulonglong)(param_2 >> 0xf & 7) & 1) ==
            0) {
          FUN_100392d0(uVar3,uVar3 + 0x8000,*(undefined4 *)(iVar7 + 0x20),
                       *(undefined4 *)(iVar7 + 0x24));
          (*pcVar6)();
          (*extraout_w11_03)(param_1,uVar10,0);
          pbVar1 = (byte *)((param_2 >> 0x12 & 3) + local_64);
          *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_2 >> 0xf & 7));
        }
        *pbVar2 = *pbVar2 & 0xfc | 1;
        return 1;
      }
    }
    uVar10 = uVar10 + 1;
    if (2 < uVar10) {
      return 0;
    }
  } while( true );
}

