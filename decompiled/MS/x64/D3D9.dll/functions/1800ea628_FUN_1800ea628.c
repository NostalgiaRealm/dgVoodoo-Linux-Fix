/*
 * FUN_1800ea628 at 1800ea628
 * char __fastcall FUN_1800ea628(longlong * param_1, undefined8 param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 1800ea628-1800ea72e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800ea628(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar9;
  undefined8 *puVar10;
  ulonglong uVar8;
  
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  lVar2 = param_1[2];
  cVar4 = '\x01';
  uVar7 = *(int *)(lVar2 + 0x18 + (ulonglong)*(uint *)(param_1 + 4) * 0x30) + 1;
  uVar8 = (ulonglong)uVar7;
  if (*(uint *)(param_1 + 5) < uVar7) {
    uVar3 = (ulonglong)(*(uint *)(param_1 + 4) + 1) % (ulonglong)*(uint *)(param_1 + 3);
    puVar10 = param_4;
    uVar5 = (**(code **)(**(longlong **)(lVar2 + 0x20 + uVar3 * 0x30) + 0x40))();
    if (uVar5 < *(ulonglong *)(lVar2 + 0x28 + uVar3 * 0x30)) {
      uVar6 = FUN_1800ea2d4(param_1);
      cVar4 = (char)uVar6;
      if (cVar4 == '\0') {
        FUN_1800c8cbc("[dgVoodoo] D3D12 Core: FATAL ERROR: Failed to allocate %s. WTF?\n",
                      "a query ring buffer",uVar8,puVar10);
        DebugBreak();
        return '\0';
      }
      *(int *)(param_1 + 4) = (int)param_1[4] + 1;
    }
    else {
      *(int *)(param_1 + 4) = (int)uVar3;
      *(undefined4 *)(param_1[2] + 0x18 + uVar3 * 0x30) = 0;
    }
  }
  lVar2 = param_1[2];
  lVar9 = (ulonglong)*(uint *)(param_1 + 4) * 0x30;
  *param_4 = *(undefined8 *)(lVar9 + lVar2);
  param_4[1] = *(undefined8 *)(lVar9 + 8 + lVar2);
  *(undefined4 *)(param_4 + 2) = *(undefined4 *)(lVar9 + 0x18 + lVar2);
  param_4[3] = *(longlong *)(lVar9 + 0x10 + lVar2) + (ulonglong)*(uint *)(lVar9 + 0x18 + lVar2) * 8;
  piVar1 = (int *)(lVar9 + 0x18 + lVar2);
  *piVar1 = *piVar1 + 1;
  *(undefined8 *)(lVar9 + 0x20 + lVar2) = param_2;
  *(undefined8 *)(lVar9 + 0x28 + lVar2) = param_3;
  return cVar4;
}

