/*
 * FUN_1003f4e0 at 1003f4e0
 * undefined FUN_1003f4e0(void)
 * Address ranges: 1003f4e0-1003f6cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f4e0(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 uint param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  code *extraout_w11;
  
  FUN_1001fd68(*(undefined4 *)(param_1 + 0x365c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  if (param_2 == 4) {
    if (param_3 == 0) {
      if (1 < param_4) goto LAB_1003f564;
      goto LAB_1003f574;
    }
  }
  else {
LAB_1003f564:
    if ((param_2 == 0 && param_3 == 4) && param_4 == 2) {
LAB_1003f574:
      if (param_5 == 4) {
        if (param_6 == 0) {
          if (1 < param_7) goto LAB_1003f588;
          goto LAB_1003f598;
        }
      }
      else {
LAB_1003f588:
        if ((param_5 == 0 && param_6 == 4) && param_7 == 2) {
LAB_1003f598:
          uVar3 = 0;
          goto LAB_1003f5a4;
        }
      }
    }
  }
  uVar3 = 1;
LAB_1003f5a4:
  *(undefined4 *)(param_1 + 0x2c60) = uVar3;
  *(undefined4 *)(param_1 + 0x2c6c) = *(undefined4 *)(&DAT_100aa4f8 + param_4 * 4);
  *(undefined4 *)(param_1 + 0x2c64) = *(undefined4 *)(&DAT_100aa510 + param_2 * 4);
  *(undefined4 *)(param_1 + 0x2c68) = *(undefined4 *)(&DAT_100aa470 + param_3 * 4);
  *(undefined4 *)(param_1 + 0x2c78) = *(undefined4 *)(&DAT_100aa4f8 + param_7 * 4);
  *(undefined4 *)(param_1 + 0x2c70) = *(undefined4 *)(&DAT_100aa510 + param_5 * 4);
  *(undefined4 *)(param_1 + 0x2c74) = *(undefined4 *)(&DAT_100aa510 + param_6 * 4);
  uVar3 = 1;
  if (param_3 == 0xf) {
    uVar3 = 2;
  }
  *(undefined4 *)(param_1 + 0x2d08) = uVar3;
  uVar2 = *(uint *)(param_1 + 0x2d0c);
  uVar1 = uVar2 & 0xfffffffe;
  if (param_3 == 0xf) {
    uVar1 = uVar2 | 1;
  }
  *(uint *)(param_1 + 0x2d0c) = uVar1;
  *(undefined1 *)(param_1 + 0x2da9) = 1;
  *(uint *)(param_1 + 0x2ddc) =
       *(uint *)(param_1 + 0x2ddc) & 0xffff0000 | (uint)(param_5 == 4) << 10 |
       (uint)(param_6 == 4) << 2;
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

