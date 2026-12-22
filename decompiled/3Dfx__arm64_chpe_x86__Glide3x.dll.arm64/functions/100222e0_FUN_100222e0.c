/*
 * FUN_100222e0 at 100222e0
 * undefined FUN_100222e0(void)
 * Address ranges: 100222e0-1002240f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100222e0(int param_1,int param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  longlong local_20 [2];
  
  iVar5 = *(int *)(param_1 + 0x32dc);
  (*(code *)PTR_FUN_100aa0b0)(local_20);
  uVar9 = 0;
  do {
    uVar6 = (*(int *)(iVar5 + 0x38) + uVar9 + 1) % 7;
    plVar1 = (longlong *)(iVar5 + (uVar6 + 4) * 0x10);
    lVar11 = *plVar1;
    if ((lVar11 != 0 && lVar11 <= local_20[0]) && (*(longlong *)(iVar5 + 0xb0) < lVar11)) {
      iVar10 = 6;
      do {
        puVar2 = (undefined8 *)(iVar5 + (iVar10 + 10) * 0x10);
        puVar3 = (undefined8 *)(iVar5 + (iVar10 + 0xb) * 0x10);
        iVar10 = iVar10 + -1;
        uVar8 = *puVar2;
        puVar3[1] = puVar2[1];
        *puVar3 = uVar8;
      } while (iVar10 != 0);
      *(longlong *)(iVar5 + 0xb0) = *plVar1;
      *(undefined4 *)(iVar5 + 0xb8) = *(undefined4 *)(iVar5 + uVar6 * 0x10 + 0x48);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 7);
  lVar11 = *(longlong *)(iVar5 + 0x10);
  if (lVar11 != 0) {
    uVar7 = 0;
    if (lVar11 != 0) {
      uVar7 = (undefined4)((local_20[0] - *(longlong *)(iVar5 + 0x18)) / lVar11);
    }
    *(undefined4 *)(iVar5 + 0xb8) = uVar7;
    uVar9 = 1;
    do {
      iVar4 = iVar5 + uVar9 * 0x10;
      iVar10 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      *(int *)(param_2 + iVar10 + -4) = *(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xb8);
    } while (uVar9 < 7);
    return;
  }
                    /* WARNING: Does not return */
  uVar8 = SoftwareBreakpoint(0xf004,0x100223c4);
  (*(code *)uVar8)();
}

