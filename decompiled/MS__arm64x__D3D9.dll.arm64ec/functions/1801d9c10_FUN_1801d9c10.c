/*
 * FUN_1801d9c10 at 1801d9c10
 * undefined FUN_1801d9c10(void)
 * Address ranges: 1801d9c10-1801d9cb3;1801d9cb8-1801d9cdb;1801d9cfc-1801d9d53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801d9c10(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  lVar3 = *(longlong *)(param_1 + -0x78);
  uVar4 = 0x8876086c;
  if (*(longlong *)(lVar3 + 0xc0) != 0 && *(longlong *)(lVar3 + 0xc0) == param_2) {
    thunk_FUN_18021d9b8();
    *(undefined1 *)(lVar3 + 0xed) = 1;
    if (*(longlong *)(lVar3 + 0xd0) != *(longlong *)(lVar3 + 0x28)) {
      lVar2 = *(longlong *)(param_1 + -0x78);
      if (((*(char *)(lVar2 + 0xed) != '\0') && (lVar5 = *(longlong *)(lVar2 + 0xd0), lVar5 != 0))
         && (*(char *)(lVar2 + 0xec) == '\0')) {
        if (*(int *)(lVar2 + 0xe8) == *(int *)(lVar2 + 0xd8)) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar5,*(undefined8 *)(lVar2 + 0xe0),
                              (*(uint *)(lVar2 + 0xa8) >> 3) * *(int *)(lVar2 + 0x90) *
                              *(int *)(lVar2 + 0x8c));
        }
        if (*(int *)(lVar2 + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar5,*(undefined8 *)(lVar2 + 0xe0),
                              (uint)(*(int *)(lVar2 + 0xa8) * *(int *)(lVar2 + 0x8c)) >> 3);
        }
      }
      *(undefined1 *)(lVar2 + 0xed) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + -0x78) + 0xee) = 0;
      lVar2 = *(longlong *)(param_1 + -0x78);
      *(undefined8 *)(lVar2 + 0xd0) = 0;
      *(undefined4 *)(lVar2 + 0xd8) = 0;
    }
    iVar1 = FUN_1801179b8(param_1 + -0x80);
    if (-1 < iVar1) {
      thunk_FUN_18021d940(*(undefined8 *)(lVar3 + 0xc0),*(undefined8 *)(lVar3 + 200));
      thunk_FUN_18021d9a4(*(undefined8 *)(lVar3 + 0xc0));
      *(undefined8 *)(lVar3 + 0xc0) = 0;
      uVar4 = 0;
    }
  }
  return uVar4;
}

