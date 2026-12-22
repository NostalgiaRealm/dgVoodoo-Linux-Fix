/*
 * FUN_180143bf0 at 180143bf0
 * undefined FUN_180143bf0(void)
 * Address ranges: 180143bf0-180143d3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180143bf0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *extraout_x11;
  
  if (*(longlong *)(param_1 + 0x188) != 0) {
    lVar3 = *(longlong *)(param_1 + 0x188) + (ulonglong)*(uint *)(param_1 + 400) * 0x1b00;
    *(longlong *)(param_1 + 0x198) = lVar3 + 0x900;
    FUN_1801fe4f0(lVar3 + 0x2318,*(undefined8 *)(param_1 + 0x158));
    uVar2 = FUN_18021c0c0(*(undefined8 *)(param_1 + 0x158),0x10);
    *(undefined8 *)(param_1 + 0x158) = 0;
    uVar2 = FUN_1801ff500(uVar2,1,param_1 + 0x160);
    uVar2 = FUN_1801ff500(uVar2,0x11,param_1 + 0x98);
    uVar2 = FUN_1801ff500(uVar2,6,param_1 + 0x120);
    FUN_1801ff500(uVar2,0x12,param_1 + 8);
    lVar3 = 0;
    do {
      FUN_1801ff390(*(undefined8 *)(param_1 + 0x188),*(undefined8 *)(param_1 + 0x168 + lVar3 * 8));
      *(undefined8 *)(param_1 + 0x168 + lVar3 * 8) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 3);
    iVar1 = *(int *)(param_1 + 0x180);
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x198) + 0x1970);
      thunk_FUN_18021cdd8(lVar3 + 0x28);
      FUN_180204bd8(lVar3,iVar1,3);
      thunk_FUN_18021cdec(lVar3 + 0x28);
    }
    if (*(longlong *)(param_1 + 0x1a0) != 0) {
      FUN_180205f78(*(undefined8 *)(*(longlong *)(param_1 + 0x188) + 0x1b900),
                    *(longlong *)(param_1 + 0x1a0),0,1);
    }
    FUN_1801fe0b0(*(longlong *)(param_1 + 0x198) + 0x1a18,*(undefined8 *)(param_1 + 0x1a0));
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    FUN_1801f6d30(*(undefined8 *)(param_1 + 0x188));
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
  }
  return;
}

