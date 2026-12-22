/*
 * FUN_1800dcc50 at 1800dcc50
 * ulonglong __fastcall FUN_1800dcc50(undefined8 param_1, longlong param_2, int param_3, int param_4, undefined8 * param_5)
 * Address ranges: 1800dcc50-1800dcdbc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800dcc50(undefined8 param_1,longlong param_2,int param_3,int param_4,
                       undefined8 *param_5)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  bool bVar10;
  longlong local_res8;
  undefined8 *local_res10;
  undefined8 *local_58;
  undefined8 *local_50;
  ulonglong local_48;
  
  uVar2 = 1;
  bVar10 = *(int *)(param_2 + 0x24) == 0;
  if (bVar10) {
    puVar9 = (undefined8 *)&DAT_00000004;
    local_res8 = 0;
    local_res10 = param_5;
    local_58 = param_5;
    local_50 = param_5;
    puVar7 = (undefined8 *)&DAT_00000008;
    local_48 = 1;
    puVar8 = (undefined8 *)&DAT_0000000c;
    puVar1 = param_5;
    puVar4 = param_5;
    puVar5 = param_5;
  }
  else {
    *param_5 = 0;
    *(int *)(param_5 + 1) = param_3;
    *(undefined4 *)((longlong)param_5 + 0xc) = *(undefined4 *)(param_2 + 0x24);
    local_res8 = 0x10;
    local_res10 = (undefined8 *)0x14;
    uVar2 = 2;
    local_58 = (undefined8 *)&DAT_00000018;
    local_48 = 2;
    local_50 = (undefined8 *)&DAT_0000001c;
    puVar1 = (undefined8 *)&DAT_00000004;
    puVar4 = (undefined8 *)&DAT_00000008;
    puVar5 = (undefined8 *)&DAT_0000000c;
    puVar7 = param_5;
    puVar8 = param_5;
    puVar9 = param_5;
  }
  uVar6 = (ulonglong)!bVar10;
  uVar3 = (ulonglong)!bVar10;
  if (*(int *)(param_2 + 0x20) != 0) {
    *(undefined4 *)(local_res8 + (longlong)param_5) = 0;
    *(undefined4 *)((longlong)puVar9 + (longlong)local_res10) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)((longlong)puVar7 + (longlong)local_58) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)((longlong)local_50 + (longlong)puVar8) = *(undefined4 *)(param_2 + 0x2c);
    uVar3 = uVar2;
    uVar6 = local_48;
  }
  if (*(int *)(param_2 + 0x28) != param_3) {
    uVar6 = (ulonglong)((int)uVar6 + 1);
    *(int *)(param_5 + uVar3 * 2) = *(int *)(param_2 + 0x28);
    *(undefined4 *)((undefined1 *)((longlong)puVar9 + (longlong)puVar1) + uVar3 * 0x10) =
         *(undefined4 *)(param_2 + 0x24);
    *(int *)((undefined1 *)((longlong)puVar4 + (longlong)puVar7) + uVar3 * 0x10) = param_3;
    *(undefined4 *)((undefined1 *)((longlong)puVar5 + (longlong)puVar8) + uVar3 * 0x10) =
         *(undefined4 *)(param_2 + 0x2c);
  }
  uVar2 = uVar6;
  if (*(int *)(param_2 + 0x2c) != param_4) {
    uVar2 = (ulonglong)((int)uVar6 + 1);
    *(undefined4 *)(param_5 + uVar6 * 2) = 0;
    *(undefined4 *)((undefined1 *)((longlong)puVar9 + (longlong)puVar1) + uVar6 * 0x10) =
         *(undefined4 *)(param_2 + 0x2c);
    *(int *)((undefined1 *)((longlong)puVar4 + (longlong)puVar7) + uVar6 * 0x10) = param_3;
    *(int *)((undefined1 *)((longlong)puVar5 + (longlong)puVar8) + uVar6 * 0x10) = param_4;
  }
  return uVar2;
}

