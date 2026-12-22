/*
 * FUN_18000fdb8 at 18000fdb8
 * longlong __fastcall FUN_18000fdb8(longlong param_1, uint param_2)
 * Address ranges: 18000fdb8-18000fe70
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18000fdb8(longlong param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint local_res10 [6];
  undefined4 local_28 [2];
  LPVOID local_20;
  undefined8 local_18;
  ulonglong uVar5;
  
  uVar1 = *(uint *)(param_1 + 200);
  uVar7 = 0;
  if (uVar1 != 0) {
    lVar3 = *(longlong *)(param_1 + 0xc0);
    uVar8 = (ulonglong)param_2;
    uVar6 = uVar1;
    do {
      uVar4 = uVar6 + uVar7 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar2 = *(ulonglong *)(lVar3 + uVar5 * 0x28);
      if (uVar2 <= uVar8) {
        if (uVar8 <= uVar2) break;
        uVar7 = uVar4 + 1;
        uVar5 = (ulonglong)uVar7;
        uVar4 = uVar6;
      }
      uVar6 = uVar4;
    } while (uVar6 != uVar7);
    if ((((uint)uVar5 != uVar1) && (*(ulonglong *)(lVar3 + uVar5 * 0x28) == uVar8)) &&
       (lVar3 = lVar3 + 0x10 + uVar5 * 0x28, lVar3 != 0)) {
      return lVar3;
    }
  }
  local_20 = (LPVOID)0x0;
  local_18 = 0;
  local_28[0] = 0;
  local_res10[0] = param_2;
  lVar3 = FUN_18001218c((longlong *)(param_1 + 0xb8),local_res10,local_28);
  FUN_1800f9cf0(local_20);
  return lVar3 + 8;
}

