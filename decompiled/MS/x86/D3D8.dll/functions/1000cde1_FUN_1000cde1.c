/*
 * FUN_1000cde1 at 1000cde1
 * int * __stdcall FUN_1000cde1(int param_1, uint param_2)
 * Address ranges: 1000cde1-1000cf50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1000cde1(int param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  SIZE_T SVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  
  lVar2 = (ulonglong)*(uint *)(param_2 + 0x4850) * 0x14;
  SVar3 = (SIZE_T)lVar2;
  if ((int)((ulonglong)lVar2 >> 0x20) != 0) {
    SVar3 = 0xffffffff;
  }
  piVar4 = (int *)FUN_100ae389(SVar3);
  if (piVar4 != (int *)0x0) {
    FUN_100aedcc(piVar4,0,*(int *)(param_2 + 0x4850) * 0x14);
    puVar10 = (uint *)(param_1 + 4);
    iVar9 = 0;
LAB_1000ce30:
    while( true ) {
      uVar1 = *puVar10;
      uVar5 = uVar1 & 0xffff;
      if (0x4e < uVar5) break;
      if (uVar5 == 0x4e) {
switchD_1000ce48_caseD_1:
        uVar5 = 1;
      }
      else {
        switch(uVar5) {
        case 0:
          goto switchD_1000ce48_caseD_0;
        case 1:
        case 6:
        case 7:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x13:
          goto switchD_1000ce48_caseD_1;
        case 2:
        case 5:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0x11:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
          uVar5 = 2;
          break;
        default:
          goto switchD_1000ce48_caseD_3;
        case 4:
          uVar5 = 3;
        }
      }
LAB_1000ce81:
      piVar6 = piVar4 + iVar9 * 5;
      *(char *)piVar6 = (char)uVar1;
      uVar1 = puVar10[1];
      param_2 = 0;
      if (uVar5 != 0) {
        do {
          uVar8 = puVar10[param_2 + 2];
          uVar7 = FUN_1000cd78(uVar8);
          *(short *)((int)piVar4 + param_2 * 2 + iVar9 * 0x14 + 1) = (short)uVar7;
          *(bool *)((int)piVar6 + param_2 + 10) = (uVar8 & 0xf000000) == 0x1000000;
          *(byte *)((int)piVar6 + param_2 + 0xd) = (byte)(uVar8 >> 0xd) & 1;
          *(char *)((int)piVar6 + param_2 + 7) = (char)(uVar8 >> 0x10);
          param_2 = param_2 + 1;
        } while (param_2 < uVar5);
      }
      puVar10 = puVar10 + uVar5 + 2;
      if (uVar5 < 3) {
        puVar11 = (undefined4 *)((int)piVar4 + (uVar5 * 2 | 1) + iVar9 * 0x14);
        for (uVar8 = 3 - uVar5 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar11 = 0xffffffff;
          puVar11 = puVar11 + 1;
        }
        for (uVar5 = (uint)((3 - uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined2 *)puVar11 = 0xffff;
          puVar11 = (undefined4 *)((int)puVar11 + 2);
        }
      }
      uVar5 = FUN_1000cd78(uVar1);
      *(short *)((int)piVar6 + 0x11) = (short)uVar5;
      iVar9 = iVar9 + 1;
      *(byte *)(piVar6 + 4) = (byte)(uVar1 >> 0x10) & 0xf;
    }
    if (uVar5 == 0x4f) goto switchD_1000ce48_caseD_1;
    if (uVar5 == 0xfffe) {
      puVar10 = puVar10 + (uVar1 >> 0x10);
switchD_1000ce48_caseD_0:
      puVar10 = puVar10 + 1;
      goto LAB_1000ce30;
    }
    if (uVar5 != 0xffff) {
switchD_1000ce48_caseD_3:
      uVar5 = 0;
      goto LAB_1000ce81;
    }
    *(undefined1 *)(piVar4 + iVar9 * 5) = 0xff;
  }
  return piVar4;
}

