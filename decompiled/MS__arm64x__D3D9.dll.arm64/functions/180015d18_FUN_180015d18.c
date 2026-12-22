/*
 * FUN_180015d18 at 180015d18
 * undefined FUN_180015d18(void)
 * Address ranges: 180015d18-180015e5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015d18(longlong param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong extraout_x14;
  longlong extraout_x15;
  undefined1 auStack_50 [64];
  
  if ((int)param_2 < 10) {
    if (param_2 != 1) goto LAB_180015d64;
    uVar3 = *(undefined8 *)(param_1 + 0x28);
    uVar2 = FUN_1800235c8(*(longlong *)(param_1 + 0xe10) + 0x40,auStack_50,param_1 + 0xd88);
    (**(code **)(extraout_x15 + 0xa8))(uVar3,extraout_x14 & 0xffffffff,uVar2);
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
LAB_180015d64:
    lVar5 = param_1 + ((ulonglong)(param_2 >> 6) + 0x1a4) * 8;
    uVar6 = (ulonglong)(param_2 >> 3) & 7;
    *(byte *)(lVar5 + uVar6) = *(byte *)(lVar5 + uVar6) | (byte)(1 << ((ulonglong)param_2 & 7));
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0xce0) = 0;
      *(undefined2 *)(param_1 + 0xce4) = 0;
      goto LAB_180015e48;
    }
    if (param_2 != 1) {
      if (param_2 != 10) {
        return;
      }
      *(undefined1 *)(param_1 + 0xce0) = 0;
      *(undefined2 *)(param_1 + 0xce2) = 0;
      *(undefined1 *)(param_1 + 0x411) = 0;
      goto LAB_180015e48;
    }
  }
  *(undefined1 *)(param_1 + 0xce3) = 0;
  *(undefined2 *)(param_1 + 0xce1) = 0;
LAB_180015e48:
  *(undefined1 *)(param_1 + 0xce6) = 0;
  *(undefined1 *)(param_1 + 0xce8) = 0;
  return;
}

