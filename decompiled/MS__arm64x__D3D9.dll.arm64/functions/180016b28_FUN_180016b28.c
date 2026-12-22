/*
 * FUN_180016b28 at 180016b28
 * undefined FUN_180016b28(void)
 * Address ranges: 180016b28-180016b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180016b28(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong extraout_x14;
  longlong extraout_x14_00;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  if (*(char *)(param_1 + 0xce1) == '\0') {
    uVar1 = FUN_1800235c8(*(longlong *)(param_1 + 0xe10),auStack_80,
                          *(longlong *)(param_1 + 0xe10) + 0x40);
    puVar2 = (undefined8 *)FUN_1800235c8(uVar1,auStack_40,extraout_x14 + 0xd88);
    lVar3 = *(longlong *)(extraout_x14_00 + 0xe10);
    uVar5 = *puVar2;
    uVar4 = puVar2[3];
    uVar1 = puVar2[2];
    *(undefined8 *)(lVar3 + 0x8588) = puVar2[1];
    *(undefined8 *)(lVar3 + 0x8580) = uVar5;
    *(undefined8 *)(lVar3 + 0x8598) = uVar4;
    *(undefined8 *)(lVar3 + 0x8590) = uVar1;
    uVar5 = puVar2[4];
    uVar4 = puVar2[7];
    uVar1 = puVar2[6];
    *(undefined8 *)(lVar3 + 0x85a8) = puVar2[5];
    *(undefined8 *)(lVar3 + 0x85a0) = uVar5;
    *(undefined8 *)(lVar3 + 0x85b8) = uVar4;
    *(undefined8 *)(lVar3 + 0x85b0) = uVar1;
    *(undefined1 *)(extraout_x14_00 + 0xce1) = 1;
  }
  return;
}

