/*
 * FUN_180044510 at 180044510
 * undefined4 __fastcall FUN_180044510(longlong * param_1, ulonglong param_2, ulonglong param_3, undefined4 param_4, longlong param_5, longlong param_6, undefined4 param_7, longlong param_8)
 * Address ranges: 180044510-18004467b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180044510(longlong *param_1,ulonglong param_2,ulonglong param_3,undefined4 param_4,
             longlong param_5,longlong param_6,undefined4 param_7,longlong param_8)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint local_res8 [2];
  ulonglong local_res10;
  uint local_res18 [4];
  longlong local_58;
  longlong local_50;
  uint local_48;
  undefined4 local_44;
  longlong local_40;
  ulonglong uVar9;
  
  uVar10 = (uint)param_3;
  local_res10 = param_2;
  local_res18[0] = uVar10;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  uVar12 = 0;
  if ((char)param_1[10] == '\0') {
    uVar2 = *(uint *)((longlong)param_1 + 0xc);
    param_3 = (ulonglong)uVar2;
    uVar11 = 0;
    uVar4 = 0;
    if (uVar2 == 0) goto LAB_180044661;
    do {
      uVar8 = (int)param_3 + uVar11 >> 1;
      uVar9 = (ulonglong)uVar8;
      uVar3 = *(ulonglong *)(*param_1 + uVar9 * 0x18);
      if (param_2 < uVar3) {
        param_3 = (ulonglong)uVar8;
      }
      else {
        if (param_2 <= uVar3) break;
        uVar11 = uVar8 + 1;
        uVar9 = (ulonglong)uVar11;
      }
    } while ((uint)param_3 != uVar11);
    uVar4 = uVar12;
    if (((uint)uVar9 == uVar2) || (*(ulonglong *)(*param_1 + uVar9 * 0x18) != param_2))
    goto LAB_180044661;
  }
  puVar5 = (undefined4 *)FUN_180044918(param_1,&local_res10);
  uVar4 = uVar12;
  if (puVar5 != (undefined4 *)0x0) {
    plVar1 = (longlong *)(puVar5 + 2);
    *puVar5 = param_4;
    plVar7 = plVar1;
    plVar6 = (longlong *)FUN_1800449a4((longlong)plVar1,local_res18);
    if (plVar6 == (longlong *)0x0) {
      local_res8[0] = 0xffffffff;
      plVar7 = plVar1;
      plVar6 = (longlong *)FUN_1800449a4((longlong)plVar1,local_res8);
      uVar4 = 0;
      if (plVar6 != (longlong *)0x0) {
        uVar4 = FUN_1800442ac(plVar7,plVar6,param_3,param_5,param_6);
      }
      local_44 = param_7;
      local_40 = param_8;
      local_58 = param_5;
      local_50 = param_6;
      local_48 = uVar10;
      FUN_180044a10(plVar1,local_res18,&local_58);
    }
    else {
      uVar4 = FUN_1800442ac(plVar7,plVar6,param_3,param_5,param_6);
      *(undefined4 *)((longlong)plVar6 + 0x14) = param_7;
      plVar6[3] = param_8;
      *plVar6 = param_5;
      plVar6[1] = param_6;
      *(uint *)(plVar6 + 2) = uVar10;
    }
  }
LAB_180044661:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return uVar4;
}

