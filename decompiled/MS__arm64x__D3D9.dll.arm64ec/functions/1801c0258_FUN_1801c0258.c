/*
 * FUN_1801c0258 at 1801c0258
 * undefined FUN_1801c0258(void)
 * Address ranges: 1801c0258-1801c0347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c0258(longlong param_1,int param_2,uint param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  uVar4 = 0x8876086c;
  if (param_3 < *(ushort *)(param_1 + -0x5c)) {
    puVar1 = (uint *)&DAT_00000e78;
    if (*(longlong *)(param_1 + -0x80) != 0) {
      puVar1 = (uint *)(*(longlong *)(param_1 + -0x80) + -0x59c0);
    }
    if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar2 = true;
      iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar3 == 0) {
        FUN_180105a30();
      }
    }
    uVar4 = 0;
    lVar5 = *(longlong *)
             (*(longlong *)(param_1 + -0x58) + (ulonglong)(param_3 + param_2 * 0x10) * 8);
    if ((*(uint *)(*(longlong *)(lVar5 + 8) + 0x100) >> 0xb & 1) != 0) {
      uVar4 = FUN_1801176e8(lVar5,0);
    }
    if (bVar2) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return uVar4;
}

