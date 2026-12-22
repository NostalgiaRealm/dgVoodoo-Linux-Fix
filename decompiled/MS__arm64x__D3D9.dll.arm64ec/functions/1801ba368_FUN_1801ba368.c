/*
 * FUN_1801ba368 at 1801ba368
 * undefined FUN_1801ba368(void)
 * Address ranges: 1801ba368-1801ba487;1801ba4fc-1801ba513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801ba368(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  longlong local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  uint local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  
  auVar4 = FUN_1801b8bc8();
  local_80 = auVar4._8_8_;
  plVar1 = auVar4._0_8_;
  if (plVar1 != (longlong *)0x0) {
    lVar3 = *(longlong *)(param_1 + 8);
    if ((int)plVar1[2] < 4) {
      local_58 = *(undefined4 *)(&DAT_180226a80 + (longlong)(int)plVar1[2] * 4);
    }
    else {
      local_58 = 0;
    }
    local_40 = *(undefined4 *)(lVar3 + 0xde);
    uStack_44 = *(undefined4 *)(lVar3 + 0xda);
    local_4c = *(undefined1 *)(lVar3 + 0x26);
    uStack_54 = *(undefined4 *)(&DAT_180232100 + (longlong)*(int *)(lVar3 + 0xce) * 4);
    local_60 = *(undefined4 *)(&DAT_180232118 + (longlong)*(int *)(lVar3 + 0x1c) * 4);
    local_48 = 0;
    local_88 = *(undefined4 *)(param_1 + 0x68);
    local_50 = (uint)(*(int *)((longlong)plVar1 + 0x14) == 1);
    local_4b = *(int *)(lVar3 + 0x18) == 1;
    uStack_5c = 0;
    local_78 = *param_3;
    uStack_74 = param_3[1];
    local_70 = *(undefined4 *)((longlong)plVar1 + 0x24);
    uStack_6c = (undefined4)plVar1[5];
    local_68 = param_3[2];
    uStack_64 = param_3[3];
    local_90 = param_1;
    puVar2 = (undefined8 *)FUN_1801fb220(*(undefined8 *)(param_1 + 0x60),&local_90);
    if (puVar2 != (undefined8 *)0x0) {
      *plVar1 = (longlong)puVar2;
      FUN_1801fbeb8(*(undefined8 *)(param_1 + 0x60),*puVar2,0);
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(param_1 + (ulonglong)*(uint *)((longlong)plVar1 + 0x1c) * 0xc18 + 0x10108,
                          param_1 + 0x1c288,0xc00);
    }
  }
  return 0;
}

