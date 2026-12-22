/*
 * FUN_18018fd98 at 18018fd98
 * undefined FUN_18018fd98(void)
 * Address ranges: 18018fd98-18018fd9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18018fd98(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  
  if (param_1[4] == 1) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(param_2,param_1,0x254);
  }
  FUN_18018f8a0();
  iVar5 = 0;
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[4] = 1;
  uVar4 = 0;
  if (param_1[2] != 0) {
    do {
      *(undefined1 *)((longlong)param_2 + uVar4 + 0x214) =
           *(undefined1 *)((longlong)param_1 + uVar4 + 0x214);
      uVar6 = (ulonglong)*(byte *)((longlong)param_1 + uVar4 + 0x214);
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
      lVar3 = uVar6 * 8;
      *(undefined1 *)(param_2 + uVar6 * 2 + 5) = 0;
      *(undefined1 *)((longlong)param_2 + lVar3 + 0x15) =
           *(undefined1 *)((longlong)param_1 + lVar3 + 0x15);
      uVar2 = *(undefined1 *)((longlong)param_1 + lVar3 + 0x16);
      *(char *)((longlong)param_2 + lVar3 + 0x17) = (char)iVar5;
      *(undefined1 *)((longlong)param_2 + lVar3 + 0x16) = uVar2;
      *(undefined1 *)(param_2 + uVar6 * 2 + 6) = *(undefined1 *)(param_1 + uVar6 * 2 + 6);
      *(undefined1 *)((longlong)param_2 + lVar3 + 0x19) =
           *(undefined1 *)((longlong)param_1 + lVar3 + 0x19);
      iVar5 = iVar5 + (uint)(*(byte *)((longlong)param_1 + lVar3 + 0x16) >> 2);
    } while (uVar1 < (uint)param_1[2]);
  }
  param_2[3] = iVar5 << 2;
  return;
}

