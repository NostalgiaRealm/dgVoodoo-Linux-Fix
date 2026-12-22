/*
 * FUN_140012b18 at 140012b18
 * undefined8 __cdecl FUN_140012b18(longlong param_1, uint param_2, uint param_3, undefined8 * param_4)
 * Address ranges: 140012b18-140012c2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140012b18(longlong param_1,uint param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  FUN_1400126b0(param_1);
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    if (param_2 < uVar1) {
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x70))(*(longlong **)(param_1 + 0x10),param_2);
      uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x70))
                        (*(longlong **)(param_1 + 0x10),param_2);
      if (param_3 < uVar1) {
        (**(code **)(**(longlong **)(param_1 + 0x10) + 0x78))
                  (*(longlong **)(param_1 + 0x10),&local_170,param_2,param_3);
        param_4[1] = uStack_168;
        *param_4 = local_170;
        param_4[3] = uStack_158;
        param_4[2] = uStack_160;
        param_4[0x28] = local_30;
        param_4[5] = uStack_148;
        param_4[4] = local_150;
        param_4[7] = uStack_138;
        param_4[6] = uStack_140;
        param_4[9] = uStack_128;
        param_4[8] = local_130;
        param_4[0xb] = uStack_118;
        param_4[10] = uStack_120;
        param_4[0xd] = uStack_108;
        param_4[0xc] = local_110;
        param_4[0xf] = uStack_f8;
        param_4[0xe] = uStack_100;
        param_4[0x11] = uStack_e8;
        param_4[0x10] = local_f0;
        param_4[0x13] = uStack_d8;
        param_4[0x12] = uStack_e0;
        param_4[0x15] = uStack_c8;
        param_4[0x14] = local_d0;
        param_4[0x17] = uStack_b8;
        param_4[0x16] = uStack_c0;
        param_4[0x19] = uStack_a8;
        param_4[0x18] = local_b0;
        param_4[0x1b] = uStack_98;
        param_4[0x1a] = uStack_a0;
        param_4[0x1d] = uStack_88;
        param_4[0x1c] = local_90;
        param_4[0x1f] = uStack_78;
        param_4[0x1e] = uStack_80;
        param_4[0x21] = uStack_68;
        param_4[0x20] = local_70;
        param_4[0x23] = uStack_58;
        param_4[0x22] = uStack_60;
        param_4[0x25] = uStack_48;
        param_4[0x24] = local_50;
        param_4[0x27] = uStack_38;
        param_4[0x26] = uStack_40;
        return 1;
      }
    }
  }
  return 0;
}

