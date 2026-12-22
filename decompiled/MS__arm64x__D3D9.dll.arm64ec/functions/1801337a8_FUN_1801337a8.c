/*
 * FUN_1801337a8 at 1801337a8
 * undefined FUN_1801337a8(void)
 * Address ranges: 1801337a8-180133a1f;180133a34-180133a77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1801337a8(longlong param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [36];
  uint local_54;
  
  lVar10 = *(longlong *)(param_1 + 0xf8);
  if (lVar10 == -1) {
    if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
      lVar10 = thunk_FUN_18021cf18(0xffffffffffffffff,0,0x8000004,0,
                                   (uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c) +
                                   (*(uint *)(param_1 + 0x18) * 0x40 + 0xfff & 0xfffff000) * 2,0);
      *(longlong *)(param_1 + 0xf8) = lVar10;
    }
    else {
      *(undefined8 *)(param_1 + 0xf8) = 0;
      lVar10 = 0;
    }
  }
  bVar6 = true;
  cVar2 = *(char *)(param_1 + 0x60);
  uVar8 = *(int *)(param_1 + 0x18) * 0x40 + 0xfffU & 0xfffff000;
  cVar3 = *(char *)(DAT_180246920 + 0x888);
  iVar4 = (uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c);
  iVar1 = iVar4 + uVar8 * 2;
  if (lVar10 == 0) {
    lVar7 = thunk_FUN_18021ce14(0,iVar1,0x3000,4);
  }
  else {
    lVar7 = thunk_FUN_18021cedc(lVar10,0xf001f,0,0,iVar1);
  }
  if (lVar7 != 0) {
    lVar7 = lVar7 + (ulonglong)uVar8;
    *(longlong *)(param_1 + 0x28) = lVar7;
    if (lVar10 == 0) {
      FUN_18021cd00(lVar7,0,iVar4);
    }
    bVar6 = *(longlong *)(param_1 + 0x28) != 0;
    if ((cVar3 != '\0') && (cVar2 == '\0')) {
      iVar1 = ((uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c) + 0xfff >> 0xf) + 1;
      *(int *)(param_1 + 0x40) = iVar1;
      lVar10 = FUN_18021c090(iVar1);
      *(longlong *)(param_1 + 0x30) = lVar10;
      if (lVar10 != 0) {
        lVar10 = FUN_18021c090(*(undefined4 *)(param_1 + 0x40));
        *(longlong *)(param_1 + 0x38) = lVar10;
        if (lVar10 == 0) {
          FUN_18021c0c0(*(undefined8 *)(param_1 + 0x30));
          *(undefined8 *)(param_1 + 0x30) = 0;
        }
        else {
          FUN_18021cd00(*(undefined8 *)(param_1 + 0x30),0,*(undefined4 *)(param_1 + 0x40));
          FUN_18021cd00(*(undefined8 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x40));
        }
      }
      if (((*(longlong *)(param_1 + 0x28) != 0) &&
          ((((*(uint *)(param_1 + 0x48) >> 1 & 1) == 0 || (*(longlong *)(param_1 + 0x30) != 0)) &&
           ((*(uint *)(param_1 + 0x48) >> 3 & 1) == 0)))) &&
         (lVar10 = thunk_FUN_18021cef0(*(longlong *)(param_1 + 0x28),auStack_78,0x30), lVar10 != 0))
      {
        thunk_FUN_18021ceb4(*(undefined8 *)(param_1 + 0x28),
                            (uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c),
                            local_54 | 0x100,auStack_80);
        if (*(longlong *)(param_1 + 0x30) == 0) {
          uVar8 = *(uint *)(param_1 + 0x48) | 2;
        }
        else {
          uVar8 = *(uint *)(param_1 + 0x48) & 0xfffffffd;
        }
        *(uint *)(param_1 + 0x48) = uVar8;
      }
    }
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xffffffe7;
    uVar9 = 0;
    if (DAT_180247818 != 0) {
      do {
        if (*(longlong *)(DAT_180247810 + uVar9 * 8) == param_1) {
          if ((int)uVar9 != -1) goto LAB_180133a44;
          break;
        }
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
      } while (uVar8 < DAT_180247818);
    }
    if (DAT_180247818 == _DAT_18024781c) {
      uVar8 = _DAT_18024781c << 1;
      if (_DAT_18024781c == 0) {
        uVar8 = 0x10;
      }
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,uVar8);
      lVar10 = CONCAT44(0,uVar8) << 3;
      if (SUB168(auVar5 * ZEXT816(8),8) != 0) {
        lVar10 = -1;
      }
      lVar10 = FUN_18021c090(lVar10);
      if (lVar10 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar10,DAT_180247810,(ulonglong)_DAT_18024781c << 3);
      }
    }
    else {
      *(longlong *)(DAT_180247810 + (ulonglong)DAT_180247818 * 8) = param_1;
      DAT_180247818 = DAT_180247818 + 1;
    }
  }
LAB_180133a44:
  uVar8 = *(uint *)(param_1 + 0x48) & 0xffffffdf;
  if (bVar6 != false) {
    uVar8 = *(uint *)(param_1 + 0x48) | 0x20;
  }
  *(uint *)(param_1 + 0x48) = uVar8;
  return bVar6;
}

