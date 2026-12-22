/*
 * FUN_180053ee8 at 180053ee8
 * ulonglong __cdecl FUN_180053ee8(undefined8 param_1, longlong param_2, int param_3, int param_4, undefined8 * param_5)
 * Address ranges: 180053ee8-180054013
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180053ee8(undefined8 param_1,longlong param_2,int param_3,int param_4,
                       undefined8 *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  bVar1 = *(int *)(param_2 + 0x24) == 0;
  if (bVar1) {
    puVar16 = (undefined8 *)&DAT_00000004;
    puVar15 = (undefined8 *)&DAT_00000008;
    puVar14 = (undefined8 *)&DAT_0000000c;
    lVar4 = 0;
    uVar12 = 1;
    uVar11 = 1;
    puVar5 = param_5;
    puVar6 = param_5;
    puVar7 = param_5;
    puVar8 = param_5;
    puVar10 = param_5;
    puVar13 = param_5;
  }
  else {
    *param_5 = 0;
    *(int *)(param_5 + 1) = param_3;
    *(undefined4 *)((longlong)param_5 + 0xc) = *(undefined4 *)(param_2 + 0x24);
    lVar4 = 0x10;
    uVar12 = 2;
    uVar11 = 2;
    puVar5 = (undefined8 *)0x14;
    puVar6 = (undefined8 *)&DAT_00000018;
    puVar7 = (undefined8 *)&DAT_0000000c;
    puVar8 = (undefined8 *)&DAT_00000008;
    puVar10 = (undefined8 *)&DAT_00000004;
    puVar13 = (undefined8 *)0x1c;
    puVar14 = param_5;
    puVar15 = param_5;
    puVar16 = param_5;
  }
  uVar3 = (ulonglong)!bVar1;
  uVar9 = (ulonglong)!bVar1;
  if (*(int *)(param_2 + 0x20) != 0) {
    *(undefined4 *)((longlong)param_5 + lVar4) = 0;
    *(undefined4 *)((longlong)puVar16 + (longlong)puVar5) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)((longlong)puVar15 + (longlong)puVar6) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)((longlong)puVar14 + (longlong)puVar13) = *(undefined4 *)(param_2 + 0x2c);
    uVar3 = uVar12;
    uVar9 = uVar11;
  }
  if (*(int *)(param_2 + 0x28) != param_3) {
    lVar4 = uVar9 * 0x10;
    *(int *)(param_5 + uVar9 * 2) = *(int *)(param_2 + 0x28);
    uVar2 = *(undefined4 *)(param_2 + 0x24);
    uVar3 = (ulonglong)((int)uVar3 + 1);
    *(int *)((undefined1 *)((longlong)puVar15 + (longlong)puVar8) + lVar4) = param_3;
    *(undefined4 *)((undefined1 *)((longlong)puVar16 + (longlong)puVar10) + lVar4) = uVar2;
    *(undefined4 *)((undefined1 *)((longlong)puVar14 + (longlong)puVar7) + lVar4) =
         *(undefined4 *)(param_2 + 0x2c);
  }
  if (*(int *)(param_2 + 0x2c) != param_4) {
    lVar4 = uVar3 * 0x10;
    *(undefined4 *)(param_5 + uVar3 * 2) = 0;
    uVar2 = *(undefined4 *)(param_2 + 0x2c);
    uVar3 = (ulonglong)((int)uVar3 + 1);
    *(int *)((undefined1 *)((longlong)puVar15 + (longlong)puVar8) + lVar4) = param_3;
    *(int *)((undefined1 *)((longlong)puVar14 + (longlong)puVar7) + lVar4) = param_4;
    *(undefined4 *)((undefined1 *)((longlong)puVar16 + (longlong)puVar10) + lVar4) = uVar2;
  }
  return uVar3;
}

