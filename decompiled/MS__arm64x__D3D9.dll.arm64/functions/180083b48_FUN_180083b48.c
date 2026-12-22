/*
 * FUN_180083b48 at 180083b48
 * undefined FUN_180083b48(void)
 * Address ranges: 180083b48-180083dd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180083b48(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  longlong param_5,ulonglong param_6,ulonglong param_7,uint param_8)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong extraout_x15;
  uint uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 auVar16 [16];
  
  auVar16 = FUN_1800013c0();
  lVar5 = auVar16._0_8_;
  lVar4 = extraout_x15 * -0x10;
  uVar11 = auVar16._8_8_ & 0xffffffff;
  FUN_1800e1318(*(undefined8 *)(lVar5 + 0x1cf60),auVar16._8_8_,lVar5);
  plVar12 = *(longlong **)(&stack0x000010b8 + lVar4);
  (**(code **)(*plVar12 + 0x50))(plVar12,&stack0x00000000 + lVar4);
  iVar7 = *(int *)(&stack0x00000010 + lVar4);
  *(undefined8 *)(lVar5 + 0x1ce98) = 0;
  *(undefined8 *)(lVar5 + 0x1ced4) = 0;
  if (iVar7 == 0x3c) {
    uVar10 = 0x80004010;
    if ((&DAT_18022a318)[uVar11] != '\0') {
      uVar10 = 0x80000010;
    }
    uVar10 = uVar10 | *(uint *)(&DAT_18022a350 + uVar11 * 4) & 0xf;
    func_0x00018021cd00(&stack0x00000030 + lVar4,0,0x1000);
    if (param_5 != 0) {
      uVar9 = 0;
      uVar8 = 0;
      do {
        pbVar1 = (byte *)(param_5 + uVar9 * 4);
        uVar2 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar2;
        bVar3 = pbVar1[1];
        *(float *)(&stack0x00000030 + uVar8 * 4 + lVar4) = (float)pbVar1[2];
        iVar7 = (int)uVar8;
        *(float *)(&stack0x00000030 + (ulonglong)(iVar7 + 1) * 4 + lVar4) = (float)bVar3;
        *(float *)(&stack0x00000030 + (ulonglong)(iVar7 + 2) * 4 + lVar4) = (float)*pbVar1;
        uVar8 = (ulonglong)(iVar7 + 4);
        *(float *)(&stack0x00000030 + (ulonglong)(iVar7 + 3) * 4 + lVar4) = (float)pbVar1[3];
      } while (uVar2 < 0x100);
    }
    plVar6 = *(longlong **)(*(longlong *)(lVar5 + 0x1cf68) + 8);
    (**(code **)(*plVar6 + 0x180))
              (plVar6,*(undefined8 *)(lVar5 + 0x1d110),0,0,&stack0x00000030 + lVar4,0x400,0x400);
  }
  else if (iVar7 - 0x44U < 2) {
    uVar10 = 0x80004017;
  }
  else if ((iVar7 - 0x46U < 7) && ((0x49U >> (ulonglong)(iVar7 - 0x46U & 0x1f) & 1) != 0)) {
    uVar10 = 0x80000016;
  }
  else {
    uVar10 = 0x80004010;
    if ((&DAT_18022a318)[uVar11] != '\0') {
      uVar10 = 0x80000010;
    }
    uVar10 = uVar10 | *(uint *)(&DAT_18022a350 + uVar11 * 4) & 0xf;
  }
  *(undefined8 *)(&stack0xffffffffffffffd0 + lVar4) = 0;
  *(longlong **)(&stack0xffffffffffffffd8 + lVar4) = plVar12;
  *(undefined8 *)(&stack0xfffffffffffffff0 + lVar4) = 0;
  *(undefined8 *)(&stack0xfffffffffffffff8 + lVar4) = 0;
  *(undefined8 *)(&stack0xffffffffffffffc0 + lVar4) = *(undefined8 *)(&stack0x000010a8 + lVar4);
  *(undefined8 *)(&stack0xffffffffffffffc8 + lVar4) = *(undefined8 *)(&stack0x000010b0 + lVar4);
  *(float *)(&stack0xffffffffffffff90 + lVar4) = (float)(param_6 & 0xffffffff);
  *(float *)(&stack0xffffffffffffff94 + lVar4) = (float)(param_7 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffa0 + lVar4) = (float)(param_6 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffa4 + lVar4) = (float)(param_7 & 0xffffffff);
  *(float *)(&stack0xffffffffffffff98 + lVar4) = (float)param_8;
  *(float *)(&stack0xffffffffffffff9c + lVar4) = (float)*(uint *)(&stack0x000010a0 + lVar4);
  *(float *)(&stack0xffffffffffffffa8 + lVar4) = (float)param_8;
  *(float *)(&stack0xffffffffffffffac + lVar4) = (float)*(uint *)(&stack0x000010a0 + lVar4);
  *(undefined8 *)(&stack0xffffffffffffffe0 + lVar4) = *(undefined8 *)(&stack0x000010c0 + lVar4);
  *(undefined8 *)(&stack0xffffffffffffffe8 + lVar4) = 0;
  uVar13 = (undefined1)((uint)param_4 >> 8);
  uVar14 = (undefined1)((uint)param_4 >> 0x10);
  uVar15 = (undefined1)((uint)param_4 >> 0x18);
  *(ulonglong *)(&stack0xffffffffffffffb8 + lVar4) =
       CONCAT17(uVar15,CONCAT16(uVar14,CONCAT15(uVar13,CONCAT14((char)param_4,param_3))));
  *(ulonglong *)(&stack0xffffffffffffffb0 + lVar4) =
       CONCAT17(uVar15,CONCAT16(uVar14,CONCAT15(uVar13,CONCAT14((char)param_4,param_3))));
  FUN_18007fa28(lVar5,&stack0xffffffffffffff90 + lVar4,6,uVar11,uVar10,0,0);
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(lVar5 + 0x1cf60) + 0x620);
  return;
}

