/*
 * FUN_18011efb8 at 18011efb8
 * undefined FUN_18011efb8(void)
 * Address ranges: 18011efb8-18011f10f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18011efb8(longlong param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  code *extraout_x11;
  undefined1 auVar7 [16];
  undefined1 auStack_50 [64];
  
  uVar3 = (ulonglong)param_2;
  if ((int)param_2 < 10) {
    if (param_2 != 1) goto LAB_18011f004;
    uVar2 = *(undefined8 *)(param_1 + 0x28);
    auVar7 = FUN_18012cc78(*(longlong *)(param_1 + 0xe10) + 0x40,auStack_50,param_1 + 0xd88);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000,auVar7._0_8_,auVar7._8_8_,auVar7._0_8_)
    ;
    (*extraout_x11)(uVar2,uVar3 & 0xffffffff);
    lVar5 = *(longlong *)(param_1 + 0xe10);
    if ((((*(float *)(lVar5 + 0x70) != 0.0) || (*(float *)(lVar5 + 0x74) != 0.0)) ||
        (*(float *)(lVar5 + 0x78) != 0.0)) || (uVar4 = 0, *(float *)(lVar5 + 0x7c) != 1.0)) {
      uVar4 = 1;
    }
    *(undefined1 *)(param_1 + 0x40d) = uVar4;
  }
  else {
    uVar1 = param_2 - 10;
    lVar5 = param_1 + ((ulonglong)(uVar1 >> 6) + 0x19e) * 8;
    uVar6 = (ulonglong)(uVar1 >> 3) & 7;
    *(byte *)(lVar5 + uVar6) =
         *(byte *)(lVar5 + uVar6) & ((byte)(1 << ((ulonglong)uVar1 & 7)) ^ 0xff);
LAB_18011f004:
    lVar5 = param_1 + ((ulonglong)(param_2 >> 6) + 0x1a4) * 8;
    uVar6 = (ulonglong)(param_2 >> 3) & 7;
    *(byte *)(lVar5 + uVar6) = *(byte *)(lVar5 + uVar6) | (byte)(1 << (uVar3 & 7));
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0xce0) = 0;
      *(undefined2 *)(param_1 + 0xce4) = 0;
      goto LAB_18011f0fc;
    }
    if (param_2 != 1) {
      if (param_2 != 10) {
        return;
      }
      *(undefined1 *)(param_1 + 0xce0) = 0;
      *(undefined2 *)(param_1 + 0xce2) = 0;
      *(undefined1 *)(param_1 + 0x411) = 0;
      goto LAB_18011f0fc;
    }
  }
  *(undefined1 *)(param_1 + 0xce3) = 0;
  *(undefined2 *)(param_1 + 0xce1) = 0;
LAB_18011f0fc:
  *(undefined1 *)(param_1 + 0xce6) = 0;
  *(undefined1 *)(param_1 + 0xce8) = 0;
  return;
}

