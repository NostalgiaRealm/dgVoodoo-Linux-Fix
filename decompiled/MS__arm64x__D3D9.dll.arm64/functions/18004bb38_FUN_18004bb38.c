/*
 * FUN_18004bb38 at 18004bb38
 * undefined FUN_18004bb38(void)
 * Address ranges: 18004bb38-18004bd27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bb38(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined1 uVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong lVar15;
  
  lVar15 = *param_1;
  uVar3 = *(uint *)(param_1 + 1);
  uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
  plVar14 = (longlong *)param_1[2];
  lVar7 = param_1[3];
  uVar5 = *(undefined4 *)((longlong)param_1 + 0x1c);
  lVar8 = param_1[4];
  cVar6 = *(char *)((longlong)param_1 + 0x24);
  FUN_1800435d0(lVar15,0,0,0);
  lVar1 = lVar15 + (ulonglong)uVar3 * 8;
  lVar11 = lVar1 + 0x8000;
  FUN_18003c170(lVar15,*(undefined8 *)(lVar1 + 0xfe10));
  *(undefined8 *)(lVar11 + 0x7e10) = 0;
  lVar1 = lVar15 + 0xffcc;
  iVar2 = (int)uVar3 >> 3;
  *(byte *)(lVar1 + iVar2) = *(byte *)(lVar1 + iVar2) & ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff)
  ;
  if (plVar14 == (longlong *)0x0) {
    FUN_180058d30(lVar15,uVar3,uVar4,0,0,(int)lVar7,uVar5,(char)lVar8,cVar6,0);
    *(undefined8 *)(lVar15 + (ulonglong)uVar3 * 8 + 0xfd10) = 0;
    *(undefined8 *)(lVar15 + (ulonglong)uVar3 * 8 + 0xfd90) = 0;
  }
  else {
    iVar9 = (**(code **)(*plVar14 + 8))(plVar14);
    if (iVar9 == 1) {
      plVar13 = plVar14 + -4;
      *(undefined8 *)(lVar15 + (ulonglong)uVar3 * 8 + 0xfd10) = 0;
      plVar10 = (longlong *)0x0;
      *(longlong **)(lVar15 + (ulonglong)uVar3 * 8 + 0xfd90) = plVar13;
    }
    else {
      plVar10 = plVar14 + -0x20;
      plVar13 = (longlong *)0x0;
      if (((cVar6 == '\0') || (iVar9 = (**(code **)(*plVar14 + 0x48))(plVar14), iVar9 != 1)) ||
         (uVar12 = 1, *(int *)((longlong)plVar14 + -0xcc) != 1)) {
        uVar12 = 0;
      }
      *(undefined1 *)((longlong)plVar14 + 0x92) = uVar12;
      *(longlong **)(lVar15 + (ulonglong)uVar3 * 8 + 0xfd10) = plVar10;
      *(undefined8 *)(lVar15 + (ulonglong)uVar3 * 8 + 0xfd90) = 0;
      if (*(int *)((longlong)plVar14 + -0xbc) - 3U < 3) {
        *(byte *)(lVar1 + iVar2) = *(byte *)(lVar1 + iVar2) | (byte)(1 << (ulonglong)(uVar3 & 7));
      }
    }
    FUN_180058d30(lVar15,uVar3,uVar4,plVar10,plVar13,(int)lVar7,uVar5,(char)lVar8,cVar6,0);
    *(undefined1 *)(lVar15 + 0x1018b) = 1;
  }
  return;
}

