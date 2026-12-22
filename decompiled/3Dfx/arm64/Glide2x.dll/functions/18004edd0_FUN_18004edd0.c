/*
 * FUN_18004edd0 at 18004edd0
 * undefined __cdecl FUN_18004edd0(longlong param_1, ulonglong param_2, int * param_3, undefined8 param_4, int param_5)
 * Address ranges: 18004edd0-18004f073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004edd0(longlong param_1,ulonglong param_2,int *param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  SIZE_T SVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 local_60 [2];
  
  lVar10 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  uVar11 = 0;
  uVar1 = *(uint *)(lVar10 + 0xc24);
  uVar13 = (ulonglong)
           (param_3[3] & 0x1fU |
           (param_3[4] & 0x1fU |
           (param_3[5] & 7U | (param_3[6] & 0x1fU | (param_3[7] & 0x1fU) << 5) << 3) << 5) << 5) <<
           6 | ((ulonglong)(uint)param_3[8] & 7 |
               ((ulonglong)*(byte *)(param_3 + 9) & 0xffffffffffff000f |
               ((ulonglong)*(byte *)(param_3 + 0x11) & 0xfffffffffffff00f |
               ((ulonglong)*(byte *)(param_3 + 0x19) & 0xffffffffffffff0f |
               ((ulonglong)*(byte *)(param_3 + 0x21) & 0xf) << 4) << 4) << 4) << 5) << 0x1d |
           (ulonglong)(param_3[0x1a] != 0) << 5 | (ulonglong)(param_3[0x12] != 0) << 4 |
           (ulonglong)(param_3[10] != 0) << 3 | (ulonglong)(param_3[2] != 0) << 2 |
           (ulonglong)(*param_3 != 0) | (ulonglong)(param_3[1] != 0) << 1;
  uVar6 = 0;
  if (uVar1 != 0) {
    uVar7 = uVar1;
    do {
      uVar11 = uVar7 + uVar6 >> 1;
      uVar9 = *(ulonglong *)(*(longlong *)(lVar10 + 0xc18) + (ulonglong)uVar11 * 0x118);
      uVar3 = uVar11;
      if (uVar9 <= uVar13) {
        if (uVar13 <= uVar9) break;
        uVar6 = uVar11 + 1;
        uVar11 = uVar6;
        uVar3 = uVar7;
      }
      uVar7 = uVar3;
    } while (uVar7 != uVar6);
  }
  if ((uVar11 == uVar1) ||
     (*(ulonglong *)(*(longlong *)(lVar10 + 0xc18) + (ulonglong)uVar11 * 0x118) != uVar13)) {
    if (uVar1 == *(uint *)(lVar10 + 0xc20)) {
      uVar9 = CONCAT44(0,*(uint *)(lVar10 + 0xc20) << 1);
      SVar8 = uVar9 * 0x118;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar9;
      if (SUB168(auVar2 * ZEXT816(0x118),8) != 0) {
        SVar8 = 0xffffffffffffffff;
      }
      lVar4 = thunk_FUN_18005fc60(SVar8);
      if (lVar4 != 0) {
        uVar9 = 0;
        if (*(int *)(lVar10 + 0xc20) != 0) {
          do {
            thunk_FUN_180001270((undefined8 *)(lVar4 + uVar9 * 0x118),
                                (undefined8 *)(*(longlong *)(lVar10 + 0xc18) + uVar9 * 0x118),0x118)
            ;
            uVar6 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar6;
          } while (uVar6 < *(uint *)(lVar10 + 0xc20));
        }
        thunk_FUN_18005fca0(*(LPVOID *)(lVar10 + 0xc18));
        *(longlong *)(lVar10 + 0xc18) = lVar4;
        *(int *)(lVar10 + 0xc20) = *(int *)(lVar10 + 0xc20) << 1;
      }
    }
    uVar6 = *(uint *)(lVar10 + 0xc24);
    while (lVar4 = *(longlong *)(lVar10 + 0xc18), uVar11 < uVar6) {
      thunk_FUN_180001270((undefined8 *)(lVar4 + (ulonglong)uVar6 * 0x118),
                          (undefined8 *)(lVar4 + (ulonglong)(uVar6 - 1) * 0x118),0x118);
      uVar6 = uVar6 - 1;
    }
    lVar12 = (ulonglong)uVar11 * 0x118;
    *(ulonglong *)(lVar4 + lVar12) = uVar13;
    thunk_FUN_180001270((undefined8 *)(lVar12 + *(longlong *)(lVar10 + 0xc18) + 8),
                        (undefined8 *)param_3,0x108);
    local_60[0] = 0;
    plVar5 = *(longlong **)
              (*(longlong *)(lVar10 + 0xc28) + (ulonglong)*(uint *)(lVar10 + 0xc30) * 0x18c0 + 0x6b0
              );
    (**(code **)(*plVar5 + 0xa0))(plVar5,param_3,local_60);
    *(undefined8 *)(lVar12 + *(longlong *)(lVar10 + 0xc18) + 0x110) = local_60[0];
    *(int *)(lVar10 + 0xc24) = *(int *)(lVar10 + 0xc24) + 1;
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar10 + 0xc18) + (ulonglong)uVar11 * 0x118 + 0x110);
  if ((lVar4 != *(longlong *)(lVar10 + 0x6e0)) || (param_5 != *(int *)(lVar10 + 0x6f4))) {
    (**(code **)(**(longlong **)(lVar10 + 0x6b8) + 0x118))
              (*(longlong **)(lVar10 + 0x6b8),lVar4,0,param_5);
    *(longlong *)(lVar10 + 0x6e0) = lVar4;
    *(int *)(lVar10 + 0x6f4) = param_5;
  }
  return;
}

