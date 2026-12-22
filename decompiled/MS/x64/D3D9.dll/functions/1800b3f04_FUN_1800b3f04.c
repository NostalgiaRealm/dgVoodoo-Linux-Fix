/*
 * FUN_1800b3f04 at 1800b3f04
 * undefined4 __fastcall FUN_1800b3f04(longlong param_1, uint param_2, uint param_3, uint param_4)
 * Address ranges: 1800b3f04-1800b406c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b3f04(longlong param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  byte *pbVar2;
  bool bVar3;
  BOOL BVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  lVar7 = (longlong)(int)param_3;
  uVar8 = 0x8876086c;
  if ((((0xef < param_2 - 0x10) && (param_2 < 0x104)) ||
      ((param_2 == 0x104 && ((param_3 != 0 && (param_3 < 0xe)))))) &&
     ((&DAT_18010f950)[lVar7 * 8] != '\0')) {
    if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
      *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
      bVar3 = false;
    }
    else {
      bVar3 = true;
      BVar4 = TryEnterCriticalSection(DAT_1801101a8);
      if (BVar4 == 0) {
        FUN_1800045fc(0);
      }
    }
    if (*(char *)(param_1 + -0x642c) == '\0') {
      FUN_1800afec8(param_1 + -0x6838,param_2,param_3,param_4);
    }
    else {
      lVar1 = *(longlong *)
               (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
      if (param_2 < 0x100) {
        uVar6 = param_2 * 0xe + param_3;
        *(uint *)(lVar1 + (((ulonglong)param_2 + 0x156) * 0xe + lVar7) * 4) = param_4;
        uVar5 = (ulonglong)(uVar6 & 0x3f);
        pbVar2 = (byte *)(lVar1 + 0xad00 + (ulonglong)(uVar6 >> 6) * 8 + ((longlong)uVar5 >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar5 & 7);
      }
      else {
        *(uint *)(lVar1 + (((ulonglong)(param_2 - 0x100) + 0x166) * 0xe + lVar7) * 4) = param_4;
        uVar6 = param_2 * 0xe + -0xe00 + param_3;
        uVar5 = (ulonglong)(uVar6 & 0x3f);
        pbVar2 = (byte *)(lVar1 + 0xad20 + (ulonglong)(uVar6 >> 6) * 8 + ((longlong)uVar5 >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar5 & 7);
      }
    }
    uVar8 = 0;
    if (bVar3) {
      LeaveCriticalSection(DAT_1801101a8);
      uVar8 = 0;
    }
    else {
      *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
    }
  }
  return uVar8;
}

