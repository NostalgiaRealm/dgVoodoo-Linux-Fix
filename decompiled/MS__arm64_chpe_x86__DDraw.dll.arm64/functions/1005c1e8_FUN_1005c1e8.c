/*
 * FUN_1005c1e8 at 1005c1e8
 * undefined FUN_1005c1e8(void)
 * Address ranges: 1005c1e8-1005c2bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005c1e8(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar4 = 0x80070057;
  if ((param_2 != (int *)0x0) && (*param_2 == 0x6c)) {
    iVar1 = *param_1;
    iVar3 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
    if (iVar3 == 0) {
      FUN_10001be0(0);
    }
    local_30 = *(undefined8 *)(iVar1 + 0x1c0);
    uStack_98 = *(undefined8 *)(iVar1 + 0x158);
    local_a0 = *(undefined8 *)(iVar1 + 0x150);
    uStack_88 = *(undefined8 *)(iVar1 + 0x168);
    uStack_90 = *(undefined8 *)(iVar1 + 0x160);
    local_28 = *(undefined4 *)(iVar1 + 0x1c8);
    uStack_78 = *(undefined8 *)(iVar1 + 0x178);
    uStack_68 = *(undefined8 *)(iVar1 + 0x188);
    uStack_70 = *(undefined8 *)(iVar1 + 0x180);
    uStack_58 = *(undefined8 *)(iVar1 + 0x198);
    local_60 = *(undefined8 *)(iVar1 + 400);
    uStack_48 = *(undefined8 *)(iVar1 + 0x1a8);
    uStack_50 = *(undefined8 *)(iVar1 + 0x1a0);
    uStack_7c = (undefined4)((ulonglong)*(undefined8 *)(iVar1 + 0x170) >> 0x20);
    uStack_38 = *(undefined8 *)(iVar1 + 0x1b8);
    local_40 = *(undefined8 *)(iVar1 + 0x1b0);
    uVar4 = 0;
    if ((*(uint *)(iVar1 + 0x154) & 0x800) != 0) {
      uVar4 = uStack_7c;
    }
    _local_80 = CONCAT44(uVar4,(int)*(undefined8 *)(iVar1 + 0x170));
    (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
    cVar2 = FUN_100543d8(&local_a0,param_2);
    uVar4 = 0x80070057;
    if (cVar2 != '\0') {
      uVar4 = 0;
    }
  }
  return uVar4;
}

