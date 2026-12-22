/*
 * FUN_1800a08d4 at 1800a08d4
 * undefined __fastcall FUN_1800a08d4(longlong * param_1, int param_2, int param_3)
 * Address ranges: 1800a08d4-1800a0a0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a08d4(longlong *param_1,int param_2,int param_3)

{
  longlong lVar1;
  byte *pbVar2;
  uint uVar3;
  BOOL BVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if ((param_1[0x37] == 0) || (param_1[0x41] == 0)) {
    FUN_18009f168((longlong)param_1);
  }
  if (param_1[0x37] != 0) {
    uVar3 = param_3 * *(int *)((longlong)param_1 + 0x3c) + param_2;
    uVar7 = (ulonglong)(uVar3 & 0x3f);
    uVar6 = (ulonglong)uVar3 * 0x20;
    uVar5 = uVar6 | 0x10;
    pbVar2 = (byte *)((longlong)param_1 +
                     ((longlong)uVar7 >> 3) + (ulonglong)(uVar3 >> 6) * 8 + 0x260);
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar7 & 7));
    BVar4 = IsRectEmpty((RECT *)(*(longlong *)((longlong)param_1 + 0x84) + uVar5));
    if (BVar4 == 0) {
      FUN_18009fe64(param_1,param_2,param_3);
      UnionRect((LPRECT)(param_1[0x43] + uVar5),(LPRECT)(param_1[0x43] + uVar5),
                (RECT *)(*(longlong *)((longlong)param_1 + 0x84) + uVar5));
      SetRectEmpty((LPRECT)(*(longlong *)((longlong)param_1 + 0x84) + uVar5));
    }
    else {
      BVar4 = IsRectEmpty((RECT *)(param_1[0x39] + uVar5));
      if ((BVar4 == 0) &&
         ((*(byte *)((longlong)param_1 +
                    ((longlong)uVar7 >> 3) + (ulonglong)(uVar3 >> 6) * 8 + 0x260) >> (uVar7 & 7) & 1
          ) != 0)) {
        lVar1 = param_1[0x39];
        FUN_18009faac((longlong)param_1,param_2,param_3,(float)*(int *)(uVar6 + 0x10 + lVar1),
                      (float)*(int *)(uVar6 + 0x14 + lVar1),(float)*(int *)(uVar6 + 0x18 + lVar1),
                      (float)*(int *)(uVar6 + 0x1c + lVar1),0);
      }
    }
  }
  return;
}

