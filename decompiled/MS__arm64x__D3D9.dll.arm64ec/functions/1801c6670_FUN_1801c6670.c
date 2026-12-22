/*
 * FUN_1801c6670 at 1801c6670
 * undefined FUN_1801c6670(void)
 * Address ranges: 1801c6670-1801c68b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801c6670(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  code *extraout_x11;
  longlong extraout_x15;
  longlong lVar7;
  undefined1 auVar8 [16];
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar4 == 0) {
      FUN_180105a30();
    }
  }
  if (*(char *)(param_1 + -0x642c) == '\0') {
    iVar4 = -0x7789f794;
  }
  else {
    uVar2 = *(uint *)(param_1 + -0x6430);
    *(undefined8 *)
     (*(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
     + 8) = 0;
    auVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                       (0x18021e000,*(undefined8 *)(param_1 + -0x6810),
                        *(undefined8 *)
                         (*(longlong *)(param_1 + -0x6440) +
                         (ulonglong)*(uint *)(param_1 + -0x6430) * 8));
    uVar5 = (*extraout_x11)(auVar8._0_8_,auVar8._8_8_,*(undefined8 *)(auVar8._8_8_ + 8));
    *(char *)(param_1 + -0x642c) = '\0';
    uVar5 = FUN_180109040(uVar5,param_1 + -0x658,
                          *(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)uVar2 * 8) +
                          0xa190,*(undefined4 *)(param_1 + -0x59bc));
    uVar5 = FUN_180109040(uVar5,param_1 + -600,extraout_x15 + 0xa994,0xe0);
    lVar7 = *(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)uVar2 * 8);
    uVar5 = FUN_180109040(uVar5,param_1 + 600,lVar7 + 0x527c,0x10);
    uVar5 = FUN_180109040(uVar5,param_1 + 0x268,lVar7 + 0x52a0);
    uVar5 = FUN_180109040(uVar5,param_1 + 0x278,lVar7 + 0x52c4);
    FUN_180109040(uVar5,param_1 + 0x288,lVar7 + 0x52e8);
    puVar6 = (undefined8 *)FUN_18021c090(0x30);
    if (puVar6 == (undefined8 *)0x0) {
      iVar4 = 0;
    }
    else {
      puVar6[5] = lVar7;
      *puVar6 = &PTR_FUN_180227e38;
      puVar6[1] = 0;
      puVar6[2] = puVar6;
      puVar6[3] = param_1 + -0x6838;
      uVar1 = uVar2 + 1;
      *(uint *)(puVar6 + 4) = uVar1;
      iVar4 = FUN_1801d8a08(puVar6,&DAT_1802222d8,param_2);
      if ((((iVar4 < 0) && (uVar1 != 0)) && (uVar1 <= *(uint *)(param_1 + -0x6438))) &&
         (*(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)uVar2 * 8) != 0)) {
        FUN_1801097b0(param_1 + -0x6838,uVar2);
      }
    }
  }
  if (bVar3) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar4;
}

