/*
 * FUN_1800511bc at 1800511bc
 * undefined __fastcall FUN_1800511bc(longlong * param_1)
 * Address ranges: 1800511bc-18005124d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800511bc(longlong *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  LPVOID pvVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  
  lVar5 = *param_1;
  pvVar6 = (LPVOID)param_1[1];
  uVar4 = *(uint *)(param_1 + 2);
  uVar1 = *(uint *)(lVar5 + 0xf784);
  while (uVar10 = uVar1, uVar10 != 0) {
    uVar1 = uVar10 - 1;
    if ((((ulonglong)uVar4 ^ *(ulonglong *)(*(longlong *)(lVar5 + 0xf778) + (ulonglong)uVar1 * 0x20)
         ) & 0x7fffffff) == 0) {
      for (; uVar10 < *(uint *)(lVar5 + 0xf784); uVar10 = uVar10 + 1) {
        lVar7 = *(longlong *)(lVar5 + 0xf778);
        lVar9 = (ulonglong)(uVar10 - 1) * 0x20;
        puVar2 = (undefined8 *)(lVar7 + (ulonglong)uVar10 * 0x20);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar7 + lVar9);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar2 = (undefined8 *)(lVar7 + 0x10 + (ulonglong)uVar10 * 0x20);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar7 + 0x10 + lVar9);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
      }
      *(uint *)(lVar5 + 0xf784) = *(uint *)(lVar5 + 0xf784) - 1;
    }
  }
  FUN_1800f9cf0(pvVar6);
  return;
}

