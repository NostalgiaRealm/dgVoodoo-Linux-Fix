/*
 * FUN_1800aac4c at 1800aac4c
 * undefined __fastcall FUN_1800aac4c(longlong * param_1, uint param_2, longlong param_3, longlong param_4, longlong param_5, float param_6)
 * Address ranges: 1800aac4c-1800aad31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aac4c(longlong *param_1,uint param_2,longlong param_3,longlong param_4,longlong param_5
                  ,float param_6)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = 0;
  do {
    *(float *)((longlong)(param_1 + (ulonglong)param_2 * 0x183 + 0x2021) + lVar4 * 0xc) =
         (float)*(ushort *)(param_3 + lVar4 * 2) / param_6;
    *(float *)((longlong)param_1 + lVar4 * 0xc + (ulonglong)param_2 * 0xc18 + 0x1010c) =
         (float)*(ushort *)(param_4 + lVar4 * 2) / param_6;
    lVar5 = lVar4 + 1;
    *(float *)((longlong)param_1 + lVar4 * 0xc + (ulonglong)param_2 * 0xc18 + 0x10110) =
         (float)*(ushort *)(param_5 + lVar4 * 2) / param_6;
    lVar4 = lVar5;
  } while (lVar5 != 0x100);
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x2020) != 0) {
    do {
      plVar1 = (longlong *)(param_1[0x201f] + uVar3 * 0x30);
      if ((param_2 == *(uint *)((longlong)plVar1 + 0x1c)) &&
         (*(char *)((longlong)plVar1 + 0x2c) != '\0')) {
        FUN_1800aa4c8(param_1,plVar1);
        FUN_1800df214(param_1[0xc],*(longlong *)(param_1[0x201f] + uVar3 * 0x30),
                      (longlong)(param_1 + (ulonglong)param_2 * 0x183 + 0x2021),param_1 + 3);
        return;
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x2020));
  }
  return;
}

