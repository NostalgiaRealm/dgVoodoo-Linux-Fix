/*
 * FUN_10051a30 at 10051a30
 * undefined FUN_10051a30(void)
 * Address ranges: 10051a30-10051bd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10051a30(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_c0;
  int iStack_bc;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined2 local_9a;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined1 local_84;
  undefined1 local_83;
  undefined2 local_82;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined2 local_6a;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined2 local_52;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined2 local_3a;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined2 local_22;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_a0 = 0;
  local_9a = 0;
  local_20 = 0x4e475349;
  uStack_18 = 0x800000006;
  local_82 = 0;
  local_b0 = 0x98;
  uStack_a8 = 0x300000001;
  local_83 = *(undefined1 *)(param_2 + 0x3c);
  local_6a = 0;
  local_52 = 0;
  local_9b = *(undefined1 *)(param_2 + 0x3d);
  local_3a = 0;
  local_84 = 7;
  local_80 = 0xad;
  uStack_78 = 0x300000000;
  local_70 = 2;
  local_6b = *(undefined1 *)(param_2 + 0x3b);
  local_98 = 0x3000000a4;
  uStack_90 = 0x300000000;
  local_9c = 0xf;
  local_88 = 1;
  local_68 = 0xa4;
  uStack_60 = 0x300000000;
  local_58 = 3;
  local_53 = *(undefined1 *)(param_2 + 0x38);
  local_6c = 0xf;
  local_54 = 7;
  local_3c = 7;
  local_24 = 7;
  local_50 = 0x1000000a4;
  uStack_48 = 0x300000000;
  local_40 = 4;
  local_3b = *(undefined1 *)(param_2 + 0x39);
  local_22 = 0;
  local_b4 = 1;
  local_38 = 0x2000000a4;
  uStack_30 = 0x300000000;
  local_28 = 5;
  local_23 = *(undefined1 *)(param_2 + 0x3a);
  local_b8 = 0x210;
  local_c0 = FUN_10082e20(0x210);
  iStack_bc = local_c0;
  FUN_10076778(&local_c0,&local_20,0x10);
  FUN_10076778(&local_c0,&local_b0,0x90);
  FUN_10076778(&local_c0,s_SV_POSITION_1009ffb8,0x1b);
  FUN_10076778(&local_c0,&DAT_1009ff80,-(iStack_bc - local_c0) & 3);
  iVar1 = local_c0;
  *(int *)(local_c0 + 4) = (iStack_bc - local_c0) + -8;
  FUN_10076778(param_1,local_c0,iStack_bc - local_c0);
  FUN_10082e40(iVar1);
  return 1;
}

