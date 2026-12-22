/*
 * FUN_1800b3c54 at 1800b3c54
 * undefined8 __fastcall FUN_1800b3c54(longlong param_1, uint param_2, longlong * param_3)
 * Address ranges: 1800b3c54-1800b3e2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b3c54(longlong param_1,uint param_2,longlong *param_3)

{
  byte *pbVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  uint uVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  if (((param_2 - 0x10 < 0xf0) || (0x103 < param_2)) && (param_2 != 0x104)) {
    return 0x8876086c;
  }
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
    bVar2 = false;
  }
  else {
    bVar2 = true;
    BVar3 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar3 == 0) {
      FUN_1800045fc(0);
    }
  }
  plVar10 = (longlong *)0x0;
  plVar7 = (longlong *)0x0;
  if (param_3 != (longlong *)0x0) {
    iVar4 = (**(code **)(*param_3 + 0x50))(param_3);
    if (iVar4 == 3) {
LAB_1800b3cf6:
      plVar7 = param_3 + -0x13;
    }
    else if (iVar4 == 4) {
      plVar10 = param_3 + -0x23;
      plVar7 = (longlong *)0x0;
    }
    else if (iVar4 == 5) goto LAB_1800b3cf6;
  }
  if (4 < param_2 - 0x100) {
    FUN_1800070dc(param_1 - 0x6838,param_2,plVar7,plVar10);
    goto LAB_1800b3e05;
  }
  if (plVar7 == (longlong *)0x0) {
    plVar9 = (longlong *)0x0;
    if (plVar10 != (longlong *)0x0) {
      iVar4 = (int)plVar10[0x20];
      lVar5 = plVar10[3];
      plVar9 = plVar10;
      goto LAB_1800b3d3c;
    }
  }
  else {
    iVar4 = *(int *)((longlong)plVar7 + 0x7c);
    lVar5 = plVar7[3];
    plVar9 = plVar7;
LAB_1800b3d3c:
    uVar6 = -(ulonglong)(lVar5 != 0) & lVar5 - 0x6838U;
    if ((((iVar4 == 3) || ((iVar4 == 2 && (*(int *)(param_1 + -0x59d0) != 3)))) || (uVar6 != 0)) &&
       (uVar6 != param_1 - 0x6838U)) goto LAB_1800b3e05;
  }
  uVar8 = param_2 - 0x100;
  if (*(char *)(param_1 + -0x642c) == '\0') {
    FUN_1800afd68(param_1 + -0x6838,uVar8,(longlong)plVar9,plVar7,plVar10);
  }
  else {
    if (plVar9 != (longlong *)0x0) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
    lVar5 = *(longlong *)
             (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    plVar10 = *(longlong **)(lVar5 + 0x4fc0 + (ulonglong)uVar8 * 8);
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x10))();
    }
    *(longlong **)(lVar5 + 0x4fc0 + (ulonglong)uVar8 * 8) = plVar9;
    pbVar1 = (byte *)(lVar5 + 0xad38 + (ulonglong)(uVar8 >> 6) * 8 +
                     ((longlong)(ulonglong)(uVar8 & 0x3f) >> 3));
    *pbVar1 = *pbVar1 | '\x01' << ((ulonglong)(uVar8 & 0x3f) & 7);
  }
LAB_1800b3e05:
  if (bVar2) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return 0;
}

