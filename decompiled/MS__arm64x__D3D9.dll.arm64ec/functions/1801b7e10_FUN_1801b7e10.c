/*
 * FUN_1801b7e10 at 1801b7e10
 * undefined FUN_1801b7e10(void)
 * Address ranges: 1801b7e10-1801b7ff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801b7e10(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined *puVar4;
  char cVar5;
  longlong lVar6;
  ulonglong uVar7;
  code *extraout_x11;
  longlong extraout_x15;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  
  lVar6 = FUN_180101f10();
  FUN_18021cd00(&stack0xffffffffffffffb0 + extraout_x15 * -0x10,0,0x1000);
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  uVar9 = 0;
  do {
    (*(code *)puVar4)();
    cVar5 = (*extraout_x11)(lVar6,uVar9,&stack0xffffffffffffffb0 + extraout_x15 * -0x10);
    if (cVar5 == '\0') {
      iVar10 = 0;
      goto LAB_1801b7ea0;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 3);
  iVar10 = 1;
LAB_1801b7ea0:
  iVar8 = 3;
  if (iVar10 != 0) {
    uVar11 = 0;
    do {
      lVar1 = uVar11 * 8;
      puVar2 = &DAT_1802413d0 + uVar11 * 2;
      lVar3 = lVar6 + uVar11 * 4;
      cVar5 = (&DAT_1802413d4)[lVar1];
      *(char *)(lVar3 + 0x98) = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_1801b7b10(lVar6,iVar8,*puVar2,0);
        if ((uVar7 & 1) != 0) {
          *(char *)(lVar3 + 0x98) = (char)iVar8;
          iVar8 = iVar8 + 1;
          goto LAB_1801b7eec;
        }
LAB_1801b7f8c:
        iVar10 = 0;
        break;
      }
LAB_1801b7eec:
      cVar5 = (&DAT_1802413d5)[lVar1];
      *(char *)(lVar3 + 0x99) = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_1801b7b10(lVar6,iVar8,*puVar2,8);
        if ((uVar7 & 1) == 0) goto LAB_1801b7f8c;
        *(char *)(lVar3 + 0x99) = (char)iVar8;
        iVar8 = iVar8 + 1;
      }
      cVar5 = (&DAT_1802413d6)[lVar1];
      *(char *)(lVar3 + 0x9a) = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_1801b7b10(lVar6,iVar8,*puVar2,0x10);
        if ((uVar7 & 1) == 0) goto LAB_1801b7f8c;
        *(char *)(lVar3 + 0x9a) = (char)iVar8;
        iVar8 = iVar8 + 1;
      }
      cVar5 = (&DAT_1802413d7)[lVar1];
      *(char *)(lVar3 + 0x9b) = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_1801b7b10(lVar6,iVar8,*puVar2,0x18);
        if ((uVar7 & 1) == 0) goto LAB_1801b7f8c;
        *(char *)(lVar3 + 0x9b) = (char)iVar8;
        iVar8 = iVar8 + 1;
      }
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar9;
    } while (uVar9 < 0xe);
  }
  if ((*(int *)(*(longlong *)(lVar6 + 0x38) + 0x122) == -0x3333333d) &&
     (*(int *)(*(longlong *)(lVar6 + 0x38) + 0x126) == -0x3333333d)) {
    *(int *)(lVar6 + 0x1cf5c) = *(int *)(lVar6 + 0x1cf5c) + 1;
  }
  return iVar10;
}

