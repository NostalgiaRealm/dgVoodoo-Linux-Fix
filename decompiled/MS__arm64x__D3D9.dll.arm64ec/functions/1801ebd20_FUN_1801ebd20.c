/*
 * FUN_1801ebd20 at 1801ebd20
 * undefined FUN_1801ebd20(void)
 * Address ranges: 1801ebd20-1801ebdbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801ebd20(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  code *extraout_x11;
  uint local_20 [4];
  
  lVar3 = *(longlong *)(param_1 + 0x40);
  if (lVar3 != 0) {
    lVar3 = lVar3 + 1;
    *(longlong *)(param_1 + 0x40) = lVar3;
    if (lVar3 == *(longlong *)(param_1 + 0x48)) {
      local_20[0] = 0;
      uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      iVar2 = (*extraout_x11)(uVar4,0x1000,*(undefined8 *)(param_1 + 0x30),local_20);
      if (iVar2 == 0) {
        lVar3 = *(longlong *)(param_1 + 0x30);
        *(bool *)(param_1 + 0x50) = local_20[0] == 0;
        lVar1 = lVar3 + (ulonglong)local_20[0];
        if (local_20[0] == 0) {
          lVar3 = 0;
        }
        *(longlong *)(param_1 + 0x40) = lVar3;
        *(longlong *)(param_1 + 0x48) = lVar1;
      }
      else {
        *(undefined8 *)(param_1 + 0x40) = 0;
        lVar3 = 0;
      }
    }
  }
  return lVar3;
}

