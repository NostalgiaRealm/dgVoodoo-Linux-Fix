/*
 * FUN_1800407f4 at 1800407f4
 * undefined __fastcall FUN_1800407f4(longlong param_1, ulonglong param_2)
 * Address ranges: 1800407f4-180040909
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800407f4(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  lVar12 = (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
  FUN_1800f91e0(lVar4 + 0x1bc0 + lVar12);
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x1b900);
  if (*(char *)(param_2 + 0x3c) == '\0') {
    FUN_1800e8e08(lVar5,param_2);
    iVar3 = *(int *)(*(longlong *)(lVar4 + 0x1e48 + lVar12) + 0xb50);
    *(bool *)(param_2 + 0x3c) = iVar3 != -1;
    puVar8 = *(undefined8 **)(param_1 + 0x18);
    if ((puVar8 != (undefined8 *)0x0) && (iVar3 != -1)) {
      (**(code **)*puVar8)(puVar8,param_1);
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
    uVar2 = *(uint *)(lVar5 + 0x20);
    uVar14 = 0;
    if (uVar2 != 0) {
      lVar6 = *(longlong *)(lVar5 + 0x18);
      uVar13 = uVar2;
      do {
        uVar11 = uVar13 + uVar14 >> 1;
        uVar10 = (ulonglong)uVar11;
        lVar9 = uVar10 * 5;
        uVar7 = *(ulonglong *)(lVar6 + uVar10 * 0x28);
        if (uVar7 <= param_2) {
          if (param_2 <= uVar7) break;
          uVar14 = uVar11 + 1;
          uVar10 = (ulonglong)uVar14;
          uVar11 = uVar13;
        }
        uVar13 = uVar11;
      } while (uVar13 != uVar14);
      if ((((uint)uVar10 != uVar2) && (*(ulonglong *)(lVar6 + uVar10 * 0x28) == param_2)) &&
         (plVar1 = (longlong *)(lVar6 + (uVar10 * 5 + 2) * 8), plVar1 != (longlong *)0x0)) {
        FUN_1800e7ef8(lVar9,plVar1,'\0');
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
    do {
      uVar7 = *(ulonglong *)(param_2 + 0x28);
      uVar10 = FUN_1800e13e4(*(longlong *)(lVar4 + 0x1e48 + lVar12));
    } while (uVar10 < uVar7);
  }
  return;
}

