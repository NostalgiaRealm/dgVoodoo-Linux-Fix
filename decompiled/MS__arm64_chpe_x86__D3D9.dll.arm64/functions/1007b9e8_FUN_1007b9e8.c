/*
 * FUN_1007b9e8 at 1007b9e8
 * undefined FUN_1007b9e8(void)
 * Address ranges: 1007b9e8-1007bb53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1007b9e8(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  ulonglong uVar10;
  
  puVar1 = (uint *)(param_1 + 0x58);
  uVar4 = *puVar1;
  if (uVar4 != 0) {
    uVar6 = 0;
    uVar7 = uVar4;
    do {
      uVar9 = uVar7 + uVar6 >> 1;
      uVar10 = *(ulonglong *)(*(int *)(param_1 + 0x54) + uVar9 * 0x10);
      uVar5 = uVar9;
      if (uVar10 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar10) break;
        uVar6 = uVar9 + 1;
        uVar9 = uVar6;
        uVar5 = uVar7;
      }
      uVar7 = uVar5;
    } while (uVar7 != uVar6);
    if (uVar9 != uVar4) {
      piVar2 = (int *)(param_1 + 0x54);
      if (*(longlong *)(uVar9 * 0x10 + *piVar2) == (longlong)param_2) {
        piVar8 = (int *)((uVar9 * 0x10 | 0xc) + *piVar2);
        if (piVar8 != (int *)0x0) {
          *(undefined1 *)(*(int *)(param_1 + 0x28) + *piVar8 * 0x30 + 0x2d) = 1;
          uVar4 = *puVar1;
          if (uVar4 != 0) {
            uVar6 = 0;
            uVar7 = uVar4;
            do {
              uVar9 = uVar7 + uVar6 >> 1;
              uVar10 = *(ulonglong *)(*piVar2 + uVar9 * 0x10);
              uVar5 = uVar9;
              if (uVar10 <= (ulonglong)(longlong)param_2) {
                if ((ulonglong)(longlong)param_2 <= uVar10) break;
                uVar6 = uVar9 + 1;
                uVar9 = uVar6;
                uVar5 = uVar7;
              }
              uVar7 = uVar5;
            } while (uVar7 != uVar6);
            if ((uVar9 != uVar4) && (*(longlong *)(*piVar2 + uVar9 * 0x10) == (longlong)param_2)) {
              uVar9 = uVar9 + 1;
              if (uVar9 < uVar4) {
                do {
                  puVar3 = (undefined8 *)(*piVar2 + uVar9 * 0x10);
                  uVar9 = uVar9 + 1;
                  puVar3[-1] = puVar3[1];
                  puVar3[-2] = *puVar3;
                } while (uVar9 < *puVar1);
              }
              *puVar1 = *puVar1 - 1;
            }
          }
        }
        goto LAB_1007bb48;
      }
    }
  }
  piVar8 = (int *)0x0;
LAB_1007bb48:
  return piVar8 != (int *)0x0;
}

