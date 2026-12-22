/*
 * FUN_1801f99e8 at 1801f99e8
 * undefined FUN_1801f99e8(void)
 * Address ranges: 1801f99e8-1801f9af7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f99e8(longlong param_1)

{
  longlong lVar1;
  code *extraout_x11;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x314) != '\0') {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(1);
  }
  if (*(longlong *)(param_1 + 0x2f8) != 0) {
    thunk_FUN_18021cd9c();
    *(undefined8 *)(param_1 + 0x2f8) = 0;
  }
  if (*(longlong *)(param_1 + 0x2b0) != 0) {
    lVar2 = 0;
    do {
      lVar1 = param_1 + lVar2 * 0x60;
      if (*(longlong *)(lVar1 + 0x318) != 0) {
        thunk_FUN_18021cfa4(*(longlong *)(lVar1 + 0x318),1);
        *(undefined1 *)(param_1 + 0x371 + lVar2 * 0x60) = 1;
        thunk_FUN_18021cf90(*(undefined8 *)(lVar1 + 0x330),*(undefined8 *)(lVar1 + 0x318),0xffffffff
                            ,0);
        thunk_FUN_18021cf04(*(undefined8 *)(lVar1 + 0x330));
        *(undefined8 *)(lVar1 + 0x330) = 0;
        thunk_FUN_18021cf40(param_1 + 0x338 + lVar2 * 0x60);
        thunk_FUN_18021cf04(*(undefined8 *)(lVar1 + 0x318));
        *(undefined8 *)(lVar1 + 0x318) = 0;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 8);
    thunk_FUN_18021cd9c(*(undefined8 *)(param_1 + 0x2b0));
    *(undefined8 *)(param_1 + 0x2b0) = 0;
  }
  if (*(longlong *)(param_1 + 0x2d8) != 0) {
    thunk_FUN_18021cd9c();
    *(undefined8 *)(param_1 + 0x2d8) = 0;
  }
  if (*(longlong *)(param_1 + 0x2a0) != 0) {
    thunk_FUN_18021cd9c();
    *(undefined8 *)(param_1 + 0x2a0) = 0;
  }
  return;
}

