/*
 * FUN_180047cf0 at 180047cf0
 * char __cdecl FUN_180047cf0(longlong param_1, ulonglong param_2, undefined * param_3, uint param_4)
 * Address ranges: 180047cf0-180047ed7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180047cf0(longlong param_1,ulonglong param_2,undefined *param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  char cVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulonglong local_40 [2];
  
  uVar11 = 1;
  cVar10 = '\x01';
  local_40[0] = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  puVar6 = FUN_180048900(param_1 + 0x10,local_40);
  if (puVar6 == (ulonglong *)0x0) goto LAB_180047e74;
  cVar10 = '\x01';
  if ((param_4 & 1) != 0) {
    uVar7 = (**(code **)(**(longlong **)(*puVar6 + 0x18) + 0x40))();
    if (uVar7 < puVar6[2]) {
      cVar10 = '\x01';
      if (puVar6[1] != 0xffffffffffffffff) {
        uVar7 = FUN_18004cf10(puVar6[1] + 8,0);
        uVar11 = (uint)uVar7 & 0xff;
        cVar10 = (char)uVar7;
        if ((uVar7 & 0xff) == 0) goto LAB_180047e9c;
      }
      plVar3 = *(longlong **)(*puVar6 + 0x18);
      (**(code **)(*plVar3 + 0x48))(plVar3,puVar6[2],*(undefined8 *)(*puVar6 + 0x20));
      WaitForSingleObject(*(HANDLE *)(*puVar6 + 0x20),0xffffffff);
    }
    else {
LAB_180047e9c:
      cVar10 = (char)uVar11;
      if (uVar11 == 0) {
        uVar7 = puVar6[1];
        if (*(longlong *)(uVar7 + 0xb10) != 0) {
          *(ulonglong *)(uVar7 + ((ulonglong)*(uint *)(uVar7 + 0xb58) + 0x91) * 0x10) = param_2;
          *(undefined **)(uVar7 + (ulonglong)*(uint *)(uVar7 + 0xb58) * 0x10 + 0x918) = param_3;
          *(int *)(uVar7 + 0xb58) = *(int *)(uVar7 + 0xb58) + 1;
        }
        goto LAB_180047e74;
      }
    }
  }
  uVar4 = *(uint *)(param_1 + 0x20);
  uVar11 = 0;
  if (uVar4 != 0) {
    uVar8 = uVar4;
    do {
      uVar5 = uVar8 + uVar11 >> 1;
      uVar7 = (ulonglong)uVar5;
      uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar7 * 0x28);
      if (uVar9 <= param_2) {
        if (param_2 <= uVar9) break;
        uVar11 = uVar5 + 1;
        uVar7 = (ulonglong)uVar11;
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar11);
    if (((uint)uVar7 != uVar4) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar7 * 0x28) == param_2)) {
      uVar11 = (uint)uVar7 + 1;
      if (uVar11 < uVar4) {
        do {
          uVar7 = (ulonglong)uVar11;
          puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + (ulonglong)(uVar11 - 1) * 0x28);
          uVar11 = uVar11 + 1;
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar7 * 0x28);
          uVar14 = *puVar2;
          uVar13 = puVar2[3];
          uVar12 = puVar2[2];
          puVar1[1] = puVar2[1];
          *puVar1 = uVar14;
          puVar1[3] = uVar13;
          puVar1[2] = uVar12;
          puVar1[4] = puVar2[4];
        } while (uVar11 < *(uint *)(param_1 + 0x20));
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    }
  }
  if (param_3 != (undefined *)0x0) {
    (*(code *)param_3)(param_2);
  }
LAB_180047e74:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return cVar10;
}

