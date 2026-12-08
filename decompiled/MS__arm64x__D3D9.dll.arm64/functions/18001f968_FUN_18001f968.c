/*
 * FUN_18001f968 at 18001f968
 * undefined FUN_18001f968(void)
 * Address ranges: 18001f968-18001fa67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001f968(undefined8 param_1,ulonglong param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  
  param_2 = param_2 & 0xffffffff;
  lVar3 = param_2 * 600;
  iVar1 = FUN_180001590(&DAT_180253878 + param_2 * 0x96);
  if (iVar1 == 0) {
    lVar4 = *(longlong *)(&DAT_180253a60 + lVar3);
    if (lVar4 != 0) {
      FUN_180021000(lVar4);
      FUN_1801033d0(lVar4,0xb8);
    }
    plVar2 = (longlong *)(&DAT_180253870)[param_2 * 0x4b];
    *(undefined8 *)(&DAT_180253a60 + lVar3) = 0;
    iVar1 = 0;
    lVar4 = 0;
    do {
      if ((longlong *)(&DAT_180253870)[lVar4 * 0x4b] == plVar2) {
        iVar1 = (&DAT_180253878)[lVar4 * 0x96] + iVar1;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x20);
    if (iVar1 == 0) {
      (**(code **)(*plVar2 + 0x18))();
      (**(code **)(*(longlong *)(&DAT_180253870)[param_2 * 0x4b] + 8))();
    }
    (&DAT_180253870)[param_2 * 0x4b] = 0;
    thunk_FUN_1801033d0((&DAT_180253a98)[param_2 * 0x4b]);
    (&DAT_180253a98)[param_2 * 0x4b] = 0;
    *(undefined4 *)(&DAT_180253aa0 + param_2 * 0x4b) = 0;
    *(undefined4 *)((longlong)&DAT_180253aa0 + lVar3 + 4) = 0;
    thunk_FUN_1801033d0((&DAT_180253aa8)[param_2 * 0x4b]);
    (&DAT_180253aa8)[param_2 * 0x4b] = 0;
    (&DAT_180253ab0)[param_2 * 0x4b] = 0;
    thunk_FUN_1801033d0((&DAT_180253ab8)[param_2 * 0x4b]);
    (&DAT_180253ab8)[param_2 * 0x4b] = 0;
    (&DAT_180253ac0)[param_2 * 0x4b] = 0;
  }
  return;
}

