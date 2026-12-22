/*
 * FUN_18012daf8 at 18012daf8
 * undefined FUN_18012daf8(void)
 * Address ranges: 18012daf8-18012dc13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012daf8(undefined8 param_1,ulonglong param_2)

{
  undefined *puVar1;
  int iVar2;
  longlong lVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar4;
  
  param_2 = param_2 & 0xffffffff;
  iVar2 = FUN_1801012d0(&DAT_180247828 + param_2 * 0x98);
  if (iVar2 == 0) {
    lVar4 = *(longlong *)(&DAT_180247a18 + param_2 * 0x260);
    if (lVar4 != 0) {
      FUN_18012f630(lVar4);
      FUN_18021c0c0(lVar4,0xb8);
    }
    lVar3 = (&DAT_180247820)[param_2 * 0x4c];
    *(undefined8 *)(&DAT_180247a18 + param_2 * 0x260) = 0;
    puVar1 = __hybrid_os_arm64x_dispatch_icall;
    iVar2 = 0;
    lVar4 = 0;
    do {
      if ((&DAT_180247820)[lVar4 * 0x4c] == lVar3) {
        iVar2 = (&DAT_180247828)[lVar4 * 0x98] + iVar2;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x20);
    if (iVar2 == 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)();
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_00)();
    }
    (&DAT_180247820)[param_2 * 0x4c] = 0;
    FUN_18021c0c0((&DAT_180247a50)[param_2 * 0x4c]);
    (&DAT_180247a50)[param_2 * 0x4c] = 0;
    *(undefined4 *)(&DAT_180247a58 + param_2 * 0x4c) = 0;
    *(undefined4 *)((longlong)&DAT_180247a58 + param_2 * 0x260 + 4) = 0;
    FUN_18021c0c0((&DAT_180247a60)[param_2 * 0x4c]);
    (&DAT_180247a60)[param_2 * 0x4c] = 0;
    (&DAT_180247a68)[param_2 * 0x4c] = 0;
    FUN_18021c0c0((&DAT_180247a70)[param_2 * 0x4c]);
    (&DAT_180247a70)[param_2 * 0x4c] = 0;
    (&DAT_180247a78)[param_2 * 0x4c] = 0;
  }
  return;
}

