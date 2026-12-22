/*
 * FUN_180118338 at 180118338
 * undefined FUN_180118338(void)
 * Address ranges: 180118338-180118513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180118338(longlong param_1,undefined8 param_2,longlong param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  code *extraout_x11;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 local_70;
  int local_68;
  int iStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined8 local_4c;
  undefined8 local_44;
  
  lVar3 = (ulonglong)*(uint *)(param_1 + 0xa0) * 0x260;
  bVar4 = false;
  if (param_3 == *(longlong *)(&DAT_180247a20 + lVar3) && *(longlong *)(&DAT_180247a20 + lVar3) != 0
     ) {
    iVar1 = FUN_1801012e0(DAT_1802516c0 + 0x30);
    if (iVar1 == 1) {
      while (*(int *)(DAT_1802516c0 + 0x2c) != 0) {
        thunk_FUN_18021d2ec(&local_60,0,0,0,0x400000);
      }
    }
    iVar1 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar1 == 0) {
      FUN_180105a30();
    }
    iVar1 = *(int *)(&DAT_180247a28 + lVar3);
    *(int *)(&DAT_180247a28 + lVar3) = iVar1 + -1;
    bVar4 = iVar1 + -1 == 0;
    if (bVar4) {
      lVar5 = *(longlong *)(&DAT_180247a18 + lVar3);
      thunk_FUN_18021d940(param_3,*(undefined8 *)(lVar5 + 0x68));
      *(undefined8 *)(lVar5 + 0x68) = 0;
      thunk_FUN_18021d9a4(param_3);
      *(undefined1 *)(lVar5 + 0x8d) = 1;
      *(undefined8 *)(&DAT_180247a20 + lVar3) = 0;
    }
    lVar5 = DAT_1802516c0;
    *param_4 = 1;
    thunk_FUN_18021cdec(lVar5);
    FUN_1801012d0(DAT_1802516c0 + 0x30);
  }
  if (*param_4 == 1) {
    lVar3 = *(longlong *)(&DAT_180247a18 + lVar3);
    thunk_FUN_18021d9b8();
    local_70 = 0;
    local_68 = *(int *)(lVar3 + 0x2c) + -1;
    iStack_64 = *(int *)(lVar3 + 0x30) + -1;
    uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar2,0,0,*(undefined8 *)(lVar3 + 0x80),*(undefined4 *)(lVar3 + 0x88),&local_70)
    ;
    local_60 = *(undefined8 *)(lVar3 + 0x98);
    *(undefined1 *)(lVar3 + 0x8d) = 0;
    uStack_58 = 0;
    local_50 = FUN_1802187a0(*(longlong *)(lVar3 + 8) + 8);
    iStack_64 = *(undefined4 *)(lVar3 + 0x30);
    local_4c = 0x200000002;
    local_68 = *(undefined4 *)(lVar3 + 0xa4);
    local_44 = 0;
    local_70 = CONCAT44(*(undefined4 *)(lVar3 + 0x2c),*(undefined4 *)(lVar3 + 0xa0));
    FUN_180131678(*(undefined8 *)(lVar3 + 0x90),&local_60);
  }
  return bVar4;
}

