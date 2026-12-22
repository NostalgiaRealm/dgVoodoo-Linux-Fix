/*
 * FUN_1002fbd8 at 1002fbd8
 * bool __fastcall FUN_1002fbd8(byte * param_1, byte * param_2, byte * param_3)
 * Address ranges: 1002fbd8-1002fc51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1002fbd8(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  bool bVar5;
  byte local_88 [132];
  
  iVar2 = FUN_10056783(param_1,(byte *)" %s %c");
  if (iVar2 == 1) {
    pbVar3 = local_88;
    do {
      bVar1 = *pbVar3;
      bVar5 = bVar1 < *param_2;
      if (bVar1 != *param_2) {
LAB_1002fc2e:
        uVar4 = -(uint)bVar5 | 1;
        goto LAB_1002fc32;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar5 = bVar1 < param_2[1];
      if (bVar1 != param_2[1]) goto LAB_1002fc2e;
      pbVar3 = pbVar3 + 2;
      param_2 = param_2 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_1002fc32:
    if (uVar4 == 0) {
      return true;
    }
  }
  iVar2 = FUN_10056783(param_1,param_3);
  return iVar2 == 1;
}

