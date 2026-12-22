/*
 * FUN_1801fa110 at 1801fa110
 * undefined FUN_1801fa110(void)
 * Address ranges: 1801fa110-1801fa243
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801fa110(undefined8 param_1,longlong param_2,int param_3,int param_4,
                       undefined8 *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  bVar1 = *(int *)(param_2 + 0x24) == 0;
  if (bVar1) {
    puVar15 = (undefined8 *)0x4;
    puVar14 = (undefined8 *)&DAT_00000008;
    puVar13 = (undefined8 *)&DAT_0000000c;
    lVar12 = 0;
    uVar11 = 1;
    uVar10 = 1;
    puVar4 = param_5;
    puVar5 = param_5;
    puVar6 = param_5;
    puVar7 = param_5;
    puVar8 = param_5;
    puVar16 = param_5;
  }
  else {
    *param_5 = 0;
    *(int *)(param_5 + 1) = param_3;
    *(undefined4 *)((longlong)param_5 + 0xc) = *(undefined4 *)(param_2 + 0x24);
    lVar12 = 0x10;
    uVar11 = 2;
    uVar10 = 2;
    puVar4 = (undefined8 *)&DAT_00000014;
    puVar5 = (undefined8 *)&DAT_00000018;
    puVar6 = (undefined8 *)&DAT_0000001c;
    puVar7 = (undefined8 *)&DAT_0000000c;
    puVar8 = (undefined8 *)&DAT_00000008;
    puVar13 = param_5;
    puVar14 = param_5;
    puVar15 = param_5;
    puVar16 = (undefined8 *)0x4;
  }
  uVar3 = (ulonglong)!bVar1;
  uVar9 = (ulonglong)!bVar1;
  if (*(int *)(param_2 + 0x20) != 0) {
    *(undefined4 *)((longlong)param_5 + lVar12) = 0;
    *(undefined4 *)((longlong)puVar15 + (longlong)puVar4) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)((longlong)puVar14 + (longlong)puVar5) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)((longlong)puVar13 + (longlong)puVar6) = *(undefined4 *)(param_2 + 0x2c);
    uVar3 = uVar11;
    uVar9 = uVar10;
  }
  if (*(int *)(param_2 + 0x28) != param_3) {
    lVar12 = uVar9 * 0x10;
    *(int *)(param_5 + uVar9 * 2) = *(int *)(param_2 + 0x28);
    uVar2 = *(undefined4 *)(param_2 + 0x24);
    uVar3 = (ulonglong)((int)uVar3 + 1);
    *(int *)((longlong)puVar14 + (longlong)puVar8 + lVar12) = param_3;
    *(undefined4 *)((longlong)puVar15 + (longlong)puVar16 + lVar12) = uVar2;
    *(undefined4 *)((longlong)puVar13 + (longlong)puVar7 + lVar12) = *(undefined4 *)(param_2 + 0x2c)
    ;
  }
  if (*(int *)(param_2 + 0x2c) != param_4) {
    lVar12 = uVar3 * 0x10;
    *(undefined4 *)(param_5 + uVar3 * 2) = 0;
    uVar2 = *(undefined4 *)(param_2 + 0x2c);
    uVar3 = (ulonglong)((int)uVar3 + 1);
    *(int *)((longlong)puVar14 + (longlong)puVar8 + lVar12) = param_3;
    *(int *)((longlong)puVar13 + (longlong)puVar7 + lVar12) = param_4;
    *(undefined4 *)((longlong)puVar15 + (longlong)puVar16 + lVar12) = uVar2;
  }
  return uVar3;
}

