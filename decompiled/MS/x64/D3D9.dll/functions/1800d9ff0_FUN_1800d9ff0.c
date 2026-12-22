/*
 * FUN_1800d9ff0 at 1800d9ff0
 * undefined __fastcall FUN_1800d9ff0(longlong param_1, ulonglong param_2, int * param_3, int param_4)
 * Address ranges: 1800d9ff0-1800da170
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800d9ff0(longlong param_1,ulonglong param_2,int *param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  
  lVar8 = (param_2 & 0xffffffff) * 0x18c0;
  uVar2 = *(uint *)(lVar8 + 0xc04 + param_1);
  lVar1 = lVar8 + param_1;
  uVar7 = 0;
  uVar10 = 0;
  uVar9 = ((ulonglong)
           ((((param_3[6] & 0xfU) << 4 | param_3[6] & 0xfU) << 4 | param_3[7] & 0xfU) << 4 |
           param_3[8] & 0xfU) << 0x10 |
           (ulonglong)
           ((param_3[0xb] & 0xfU | ((param_3[10] & 0xfU) << 4 | param_3[10] & 0xfU) << 4) << 4) |
          (ulonglong)(param_3[0xc] & 0xf)) << 0x20 |
          (ulonglong)
          ((((uint)*(ushort *)(param_3 + 4) << 5 | param_3[2] & 0xfU) * 2 | param_3[1] & 1U) * 2) |
          (ulonglong)(-(uint)(param_3[3] != 0) & 0x40) | (ulonglong)(*param_3 != 0);
  if (uVar2 != 0) {
    uVar5 = uVar2;
    do {
      uVar6 = uVar5 + uVar10 >> 1;
      uVar7 = (ulonglong)uVar6;
      uVar3 = *(ulonglong *)(*(longlong *)(lVar1 + 0xbf8) + uVar7 * 0x48);
      if (uVar3 <= uVar9) {
        if (uVar9 <= uVar3) break;
        uVar10 = uVar6 + 1;
        uVar7 = (ulonglong)uVar10;
        uVar6 = uVar5;
      }
      uVar5 = uVar6;
    } while (uVar5 != uVar10);
    if (((uint)uVar7 != uVar2) &&
       (*(ulonglong *)(*(longlong *)(lVar1 + 0xbf8) + uVar7 * 0x48) == uVar9)) goto LAB_1800da119;
  }
  FUN_1800dade0((longlong *)(lVar1 + 0xbf8),(uint)uVar7,uVar9,(undefined8 *)param_3);
LAB_1800da119:
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0xbf8) + 0x40 + uVar7 * 0x48);
  if ((lVar1 != *(longlong *)(lVar8 + 0x6e8 + param_1)) ||
     (param_4 != *(int *)(lVar8 + 0x6f0 + param_1))) {
    plVar4 = *(longlong **)(lVar8 + 0x6b8 + param_1);
    (**(code **)(*plVar4 + 0x120))(plVar4,lVar1,param_4);
    *(longlong *)(lVar8 + 0x6e8 + param_1) = lVar1;
    *(int *)(lVar8 + 0x6f0 + param_1) = param_4;
  }
  return;
}

