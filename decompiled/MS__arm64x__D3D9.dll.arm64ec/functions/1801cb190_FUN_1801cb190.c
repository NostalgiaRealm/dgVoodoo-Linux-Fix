/*
 * FUN_1801cb190 at 1801cb190
 * undefined FUN_1801cb190(void)
 * Address ranges: 1801cb190-1801cb2b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801cb190(longlong param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar2 == 0) {
      FUN_180105a30();
    }
  }
  if (*(char *)(param_1 + -0x642c) == '\0') {
    if (param_2 == *(longlong *)(param_1 + 0x5c60)) goto LAB_1801cb280;
    if (param_2 != 0) {
      FUN_1801012e0(param_2 + 0xc);
    }
    if (*(longlong *)(param_1 + 0x5c60) != 0) {
      FUN_1801dc858();
    }
    *(longlong *)(param_1 + 0x5c60) = param_2;
    lVar3 = 0x5cd2;
  }
  else {
    param_1 = *(longlong *)
               (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    if (param_2 != 0) {
      FUN_1801012e0(param_2 + 0xc);
    }
    if (*(longlong *)(param_1 + 0x4fb8) != 0) {
      FUN_1801dc858();
    }
    lVar3 = 0xacfc;
    *(longlong *)(param_1 + 0x4fb8) = param_2;
  }
  *(undefined1 *)(param_1 + lVar3) = 1;
LAB_1801cb280:
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return 0;
}

