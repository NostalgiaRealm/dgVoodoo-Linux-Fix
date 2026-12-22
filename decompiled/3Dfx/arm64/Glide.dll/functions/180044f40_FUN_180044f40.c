/*
 * FUN_180044f40 at 180044f40
 * ulonglong __cdecl FUN_180044f40(longlong param_1, ulonglong param_2, undefined * param_3, uint param_4)
 * Address ranges: 180044f40-180045127
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180044f40(longlong param_1,ulonglong param_2,undefined *param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulonglong local_40 [2];
  
  uVar11 = 1;
  local_40[0] = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  puVar6 = FUN_180045b50(param_1 + 0x10,local_40);
  if (puVar6 == (ulonglong *)0x0) goto LAB_1800450c4;
  if ((param_4 & 1) != 0) {
    uVar7 = (**(code **)(**(longlong **)(*puVar6 + 0x18) + 0x40))();
    if (uVar7 < puVar6[2]) {
      if (puVar6[1] != 0xffffffffffffffff) {
        uVar7 = FUN_18004a160(puVar6[1] + 8,0);
        uVar11 = uVar7 & 0xff;
        if ((uVar7 & 0xff) == 0) goto LAB_1800450ec;
      }
      plVar3 = *(longlong **)(*puVar6 + 0x18);
      (**(code **)(*plVar3 + 0x48))(plVar3,puVar6[2],*(undefined8 *)(*puVar6 + 0x20));
      WaitForSingleObject(*(HANDLE *)(*puVar6 + 0x20),0xffffffff);
    }
    else {
LAB_1800450ec:
      if ((int)uVar11 == 0) {
        uVar7 = puVar6[1];
        if (*(longlong *)(uVar7 + 0xb10) != 0) {
          *(ulonglong *)(uVar7 + ((ulonglong)*(uint *)(uVar7 + 0xb58) + 0x91) * 0x10) = param_2;
          *(undefined **)(uVar7 + (ulonglong)*(uint *)(uVar7 + 0xb58) * 0x10 + 0x918) = param_3;
          *(int *)(uVar7 + 0xb58) = *(int *)(uVar7 + 0xb58) + 1;
        }
        goto LAB_1800450c4;
      }
    }
  }
  uVar4 = *(uint *)(param_1 + 0x20);
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar9 = uVar4;
    do {
      uVar5 = uVar9 + uVar8 >> 1;
      uVar7 = (ulonglong)uVar5;
      uVar10 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar7 * 0x28);
      if (uVar10 <= param_2) {
        if (param_2 <= uVar10) break;
        uVar8 = uVar5 + 1;
        uVar7 = (ulonglong)uVar8;
        uVar5 = uVar9;
      }
      uVar9 = uVar5;
    } while (uVar9 != uVar8);
    if (((uint)uVar7 != uVar4) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar7 * 0x28) == param_2)) {
      uVar8 = (uint)uVar7 + 1;
      if (uVar8 < uVar4) {
        do {
          uVar7 = (ulonglong)uVar8;
          puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + (ulonglong)(uVar8 - 1) * 0x28);
          uVar8 = uVar8 + 1;
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar7 * 0x28);
          uVar14 = *puVar2;
          uVar13 = puVar2[3];
          uVar12 = puVar2[2];
          puVar1[1] = puVar2[1];
          *puVar1 = uVar14;
          puVar1[3] = uVar13;
          puVar1[2] = uVar12;
          puVar1[4] = puVar2[4];
        } while (uVar8 < *(uint *)(param_1 + 0x20));
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    }
  }
  if (param_3 != (undefined *)0x0) {
    (*(code *)param_3)(param_2);
  }
LAB_1800450c4:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return uVar11;
}

