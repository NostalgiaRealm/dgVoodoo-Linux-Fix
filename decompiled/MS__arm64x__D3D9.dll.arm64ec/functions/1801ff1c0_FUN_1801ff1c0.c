/*
 * FUN_1801ff1c0 at 1801ff1c0
 * undefined FUN_1801ff1c0(void)
 * Address ranges: 1801ff1c0-1801ff24f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801ff1c0(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  code *extraout_x11;
  undefined1 auStack_70 [8];
  longlong local_68;
  
  puVar1 = PTR_s_DGD3D12ROOT_180245680;
  uVar3 = thunk_FUN_18021d094(0);
  iVar2 = thunk_FUN_18021d6d4(uVar3,puVar1,auStack_70);
  lVar4 = 0;
  if (iVar2 != 0) {
    lVar4 = local_68;
  }
  if (lVar4 == 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    lVar4 = (*extraout_x11)(param_1,param_2);
    if (lVar4 == 0) {
      return 0;
    }
  }
  FUN_1801012e0(lVar4 + 8);
  return lVar4;
}

