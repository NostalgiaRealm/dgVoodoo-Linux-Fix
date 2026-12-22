/*
 * FUN_1800e997c at 1800e997c
 * char __fastcall FUN_1800e997c(longlong param_1, int param_2, undefined8 param_3, undefined8 param_4, longlong * param_5)
 * Address ranges: 1800e997c-1800e9a98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800e997c(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  cVar3 = '\x01';
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x34) <
      (uint)(*(int *)(lVar2 + 0x18 + (ulonglong)*(uint *)(param_1 + 0x28) * 0x30) + param_2)) {
    uVar5 = (ulonglong)(*(uint *)(param_1 + 0x28) + 1) % (ulonglong)*(uint *)(param_1 + 0x20);
    uVar6 = param_3;
    uVar8 = param_4;
    uVar4 = (**(code **)(**(longlong **)(lVar2 + 0x20 + uVar5 * 0x30) + 0x40))();
    if (uVar4 < *(ulonglong *)(lVar2 + 0x28 + uVar5 * 0x30)) {
      uVar5 = FUN_1800e9690(param_1);
      cVar3 = (char)uVar5;
      if (cVar3 == '\0') {
        FUN_1800c8cbc("[dgVoodoo] D3D12 Core: FATAL ERROR: Failed to allocate %s. WTF?\n",
                      "a resource descriptor ring buffer",uVar6,uVar8);
        DebugBreak();
        return '\0';
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
    else {
      *(int *)(param_1 + 0x28) = (int)uVar5;
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x18 + uVar5 * 0x30) = 0;
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar7 = (ulonglong)*(uint *)(param_1 + 0x28) * 0x30;
  *param_5 = (ulonglong)(uint)(*(int *)(lVar7 + 0x18 + lVar2) * *(int *)(param_1 + 0x38)) +
             *(longlong *)(lVar7 + lVar2);
  param_5[1] = (ulonglong)(uint)(*(int *)(lVar7 + 0x18 + lVar2) * *(int *)(param_1 + 0x38)) +
               *(longlong *)(lVar7 + 8 + lVar2);
  param_5[2] = *(longlong *)(lVar7 + 0x10 + lVar2);
  *(undefined4 *)(param_5 + 3) = *(undefined4 *)(param_1 + 0x38);
  piVar1 = (int *)(lVar7 + 0x18 + lVar2);
  *piVar1 = *piVar1 + param_2;
  *(undefined8 *)(lVar7 + 0x20 + lVar2) = param_3;
  *(undefined8 *)(lVar7 + 0x28 + lVar2) = param_4;
  return cVar3;
}

