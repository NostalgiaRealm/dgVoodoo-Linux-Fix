/*
 * FUN_1801d9780 at 1801d9780
 * undefined FUN_1801d9780(void)
 * Address ranges: 1801d9780-1801d9b63;1801d9b68-1801d9b8b;1801d9bac-1801d9bf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801d9780(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  byte bVar8;
  code *extraout_x11;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_498;
  undefined4 local_490;
  undefined4 uStack_48c;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 local_440;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x8876086c;
  }
  if (*(int *)(param_1 + -0x2c) == 3) {
    return 0x8876086c;
  }
  if (((*(int *)(param_1 + -0x2c) == 0) && ((*(uint *)(param_1 + -0x30) >> 9 & 1) == 0)) &&
     ((*(uint *)(*(longlong *)(param_1 + -0x78) + 0x100) >> 10 & 1) == 0)) {
    return 0x8876086c;
  }
  lVar10 = *(longlong *)(param_1 + -0x78);
  if ((*(uint *)(lVar10 + 0x100) >> 0xb & 1) != 0) {
    return 0x8876086c;
  }
  uVar1 = *(uint *)(param_1 + -0x38);
  if ((uVar1 < 0x21) && ((0x102200000U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((2 < uVar1 - 0x16 && uVar1 != 0x14) && (!bVar2)) {
    return 0x8876086c;
  }
  lVar11 = *(longlong *)(lVar10 + 0xf8);
  if (lVar11 == -1) {
    if ((*(uint *)(lVar10 + 0x18) & 3) == 0) {
      lVar11 = thunk_FUN_18021cf18(0xffffffffffffffff,0,0x8000004,0,
                                   (uint)*(ushort *)(lVar10 + 0x14) * *(int *)(lVar10 + 0x1c) +
                                   (*(uint *)(lVar10 + 0x18) * 0x40 + 0xfff & 0xfffff000) * 2,0);
      *(longlong *)(lVar10 + 0xf8) = lVar11;
    }
    else {
      *(undefined8 *)(lVar10 + 0xf8) = 0;
      lVar11 = 0;
    }
  }
  lVar9 = *(longlong *)(lVar10 + 0xb8);
  lVar5 = lVar9;
  if ((lVar9 == 0) || ((*(int *)(lVar10 + 0xa8) == 8 && (*(char *)(lVar10 + 0xef) != '\0')))) {
    iVar4 = *(int *)(lVar10 + 0x18);
    uStack_468 = 0;
    local_470 = 0;
    uStack_458 = 0;
    local_460 = 0;
    local_450 = 0;
    local_448 = 0;
    if (*(int *)(lVar10 + 0xa8) == 8) {
      if (lVar9 != 0) {
        uVar6 = thunk_FUN_18021d918(0);
        local_498 = thunk_FUN_18021d940(uVar6,*(undefined8 *)(lVar10 + 0xb8));
        thunk_FUN_18021d9cc(uVar6,0,0x100,&local_448);
        thunk_FUN_18021d940(uVar6,local_498);
        thunk_FUN_18021d9a4(uVar6);
        lVar5 = *(longlong *)(lVar10 + 0xb8);
      }
    }
    else {
      local_448 = *(undefined4 *)(lVar10 + 0xac);
      uStack_444 = *(undefined4 *)(lVar10 + 0xb0);
      local_440 = *(undefined4 *)(lVar10 + 0xb4);
    }
    if (lVar5 == 0) {
      local_470 = CONCAT44(*(undefined4 *)(lVar10 + 0x8c),0x28);
      uStack_468 = CONCAT26((short)*(int *)(lVar10 + 0xa8),CONCAT24(1,-*(int *)(lVar10 + 0x90)));
      uVar7 = 0;
      if ((*(int *)(lVar10 + 0xa8) - 0x10U & 0xffffffef) == 0) {
        uVar7 = 3;
      }
      local_460 = CONCAT44(local_460._4_4_,uVar7);
      lVar5 = thunk_FUN_18021d904(0,&local_470,0,lVar10 + 0xe0,lVar11,
                                  iVar4 * 0x40 + 0xfffU & 0xfffff000);
      *(longlong *)(lVar10 + 0xb8) = lVar5;
      if (lVar5 == 0) {
        lVar5 = 0;
      }
      else {
        thunk_FUN_18021d92c(lVar5,0x20,&local_498);
        lVar5 = *(longlong *)(lVar10 + 0xb8);
        *(undefined4 *)(lVar10 + 0xe8) = uStack_48c;
        *(bool *)(lVar10 + 0xec) = lVar11 != 0;
      }
      *(undefined2 *)(lVar10 + 0xed) = 0;
    }
  }
  *(undefined1 *)(lVar10 + 0xef) = 0;
  if ((*(longlong *)(lVar10 + 0xf8) == 0) && ((*(uint *)(lVar10 + 0x48) >> 5 & 1) != 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((lVar9 == 0) && (lVar5 != 0)) && (bVar2)) {
    uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    cVar3 = (*extraout_x11)(uVar6,*(undefined4 *)(lVar10 + 0x94),*(undefined4 *)(lVar10 + 0x98));
    if (cVar3 == '\0') {
      bVar8 = 1;
      goto LAB_1801d9a24;
    }
  }
  bVar8 = 0;
LAB_1801d9a24:
  *(byte *)(lVar10 + 0xee) = *(byte *)(lVar10 + 0xee) | bVar8;
  if (lVar5 != 0) {
    lVar11 = *(longlong *)(param_1 + -0x78);
    lVar10 = thunk_FUN_18021d918(0);
    *(longlong *)(lVar11 + 0xc0) = lVar10;
    if (lVar10 != 0) {
      uVar6 = thunk_FUN_18021d940(lVar10,*(undefined8 *)(lVar11 + 0xb8));
      *(undefined8 *)(lVar11 + 200) = uVar6;
      if ((*(int *)(param_1 + -0x18) == 0) || ((*(uint *)(param_1 + -0x30) >> 10 & 1) == 0)) {
        if (((*(uint *)(*(longlong *)(param_1 + -0x58) + 0xe78) >> 2 & 1) == 0) &&
           (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
          bVar2 = false;
          *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
        }
        else {
          bVar2 = true;
          iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
          if (iVar4 == 0) {
            FUN_180105a30();
          }
        }
        iVar4 = FUN_1801170c8(param_1 + -0x80,&local_498,0,0,1,1);
        if (bVar2) {
          thunk_FUN_18021cdec(DAT_1802516c0);
        }
        else {
          *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
        }
        if (-1 < iVar4) {
          lVar10 = *(longlong *)(param_1 + -0x78);
          *(undefined4 *)(lVar10 + 0xd8) = (undefined4)local_498;
          *(longlong *)(lVar10 + 0xd0) = CONCAT44(uStack_48c,local_490);
          *param_2 = *(undefined8 *)(lVar11 + 0xc0);
          if (CONCAT44(uStack_48c,local_490) != 0) {
            lVar10 = *(longlong *)(param_1 + -0x78);
            if ((*(char *)(lVar10 + 0xee) == '\0') && (*(char *)(lVar10 + 0xec) == '\0')) {
              if (*(int *)(lVar10 + 0xe8) == *(int *)(lVar10 + 0xd8)) {
                    /* WARNING: Subroutine does not return */
                thunk_FUN_180101c48(*(undefined8 *)(lVar10 + 0xe0),*(undefined8 *)(lVar10 + 0xd0),
                                    (*(uint *)(lVar10 + 0xa8) >> 3) * *(int *)(lVar10 + 0x90) *
                                    *(int *)(lVar10 + 0x8c));
              }
              if (*(int *)(lVar10 + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
                thunk_FUN_180101c48(*(undefined8 *)(lVar10 + 0xe0),*(undefined8 *)(lVar10 + 0xd0),
                                    (uint)(*(int *)(lVar10 + 0xa8) * *(int *)(lVar10 + 0x8c)) >> 3);
              }
            }
            *(undefined1 *)(lVar10 + 0xee) = 1;
          }
          return 0;
        }
      }
      thunk_FUN_18021d940(*(undefined8 *)(lVar11 + 0xc0),*(undefined8 *)(lVar11 + 200));
      thunk_FUN_18021d9a4(*(undefined8 *)(lVar11 + 0xc0));
      *(undefined8 *)(lVar11 + 0xc0) = 0;
    }
  }
  return 0x8876086c;
}

