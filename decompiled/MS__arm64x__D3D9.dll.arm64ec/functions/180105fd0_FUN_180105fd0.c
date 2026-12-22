/*
 * FUN_180105fd0 at 180105fd0
 * undefined FUN_180105fd0(void)
 * Address ranges: 180105fd0-180106117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180105fd0(longlong param_1,uint param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  code *extraout_x11;
  uint uVar5;
  undefined8 local_30 [2];
  
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0xe30));
  *(undefined8 *)(param_1 + 0xe30) = 0;
  *(undefined8 *)(param_1 + 0xe38) = 0;
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      local_30[0] = 0;
      uVar3 = FUN_18010b698(param_1 + 0xe30,local_30);
      if ((uVar3 & 1) == 0) {
        return 0x80004005;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
  }
  uVar4 = FUN_180106490(param_1,param_2,param_3,*(undefined8 *)(param_1 + 0xe30),0,1);
  if (-1 < (int)uVar4) {
    *(undefined8 *)(param_1 + 0xea0) =
         (&DAT_180247830)[(ulonglong)*(uint *)(param_1 + 0xea8) * 0x4c];
    lVar2 = DAT_180246920;
    iVar1 = *(int *)(DAT_180246920 + 0x370);
    *(int *)(DAT_180246920 + 0x370) = iVar1 + 1;
    if (iVar1 == 0) {
      *(undefined1 *)(lVar2 + 0x7e8) = 0;
      DAT_180251938 = thunk_FUN_18021d0a8(0,0,0,0);
      if (DAT_180251938 != 0) {
        thunk_FUN_18021cf2c(lVar2 + 0x388);
        uVar4 = thunk_FUN_18021cf7c(0,0,FUN_180218f68,lVar2,0,lVar2 + 0x374);
        *(undefined8 *)(lVar2 + 0x378) = uVar4;
        thunk_FUN_18021cfcc(DAT_180251938,0xffffffff);
      }
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(param_1,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
    uVar4 = 0;
  }
  return uVar4;
}

