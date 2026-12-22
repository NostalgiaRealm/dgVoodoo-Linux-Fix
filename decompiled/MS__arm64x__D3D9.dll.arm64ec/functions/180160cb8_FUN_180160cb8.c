/*
 * FUN_180160cb8 at 180160cb8
 * undefined FUN_180160cb8(void)
 * Address ranges: 180160cb8-180160dff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180160cb8(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong *puVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar3 = *(uint *)(param_1 + 0x78);
  uVar6 = 0;
  if (uVar3 != 0) {
    uVar8 = uVar3;
    do {
      uVar4 = uVar8 + uVar6 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0x70) + uVar5 * 0x18);
      if (uVar9 <= param_2) {
        if (param_2 <= uVar9) break;
        uVar6 = uVar4 + 1;
        uVar5 = (ulonglong)uVar6;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar6);
    if (((uint)uVar5 != uVar3) &&
       (puVar7 = (ulonglong *)(*(longlong *)(param_1 + 0x70) + uVar5 * 0x18), *puVar7 == param_2)) {
      puVar7 = puVar7 + 2;
      if (puVar7 != (ulonglong *)0x0) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x40) + (ulonglong)(uint)*puVar7 * 0x40 + 0x3d) = 1;
        uVar3 = *(uint *)(param_1 + 0x78);
        uVar6 = 0;
        if (uVar3 != 0) {
          uVar8 = uVar3;
          do {
            uVar4 = uVar8 + uVar6 >> 1;
            uVar9 = (ulonglong)uVar4;
            uVar5 = *(ulonglong *)(*(longlong *)(param_1 + 0x70) + uVar9 * 0x18);
            if (uVar5 <= param_2) {
              if (param_2 <= uVar5) break;
              uVar6 = uVar4 + 1;
              uVar9 = (ulonglong)uVar6;
              uVar4 = uVar8;
            }
            uVar8 = uVar4;
          } while (uVar8 != uVar6);
          if (((uint)uVar9 != uVar3) &&
             (*(ulonglong *)(*(longlong *)(param_1 + 0x70) + uVar9 * 0x18) == param_2)) {
            uVar6 = (uint)uVar9 + 1;
            if (uVar6 < uVar3) {
              do {
                uVar5 = (ulonglong)uVar6;
                puVar1 = (undefined8 *)
                         (*(longlong *)(param_1 + 0x70) + (ulonglong)(uVar6 - 1) * 0x18);
                uVar6 = uVar6 + 1;
                puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x70) + uVar5 * 0x18);
                uVar10 = *puVar2;
                puVar1[1] = puVar2[1];
                *puVar1 = uVar10;
                puVar1[2] = puVar2[2];
              } while (uVar6 < *(uint *)(param_1 + 0x78));
            }
            *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
          }
        }
      }
      goto LAB_180160df4;
    }
  }
  puVar7 = (ulonglong *)0x0;
LAB_180160df4:
  return puVar7 != (ulonglong *)0x0;
}

