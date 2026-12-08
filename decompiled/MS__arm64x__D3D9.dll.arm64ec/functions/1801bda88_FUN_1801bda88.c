/*
 * FUN_1801bda88 at 1801bda88
 * undefined FUN_1801bda88(void)
 * Address ranges: 1801bda88-1801bdc3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801bda88(undefined8 param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  code *extraout_x11;
  longlong lVar4;
  ulonglong uVar5;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  if (param_2 == 0) {
    for (; DAT_18024d91c != 0; DAT_18024d91c = DAT_18024d91c + -1) {
      if (DAT_18024d91c == 1) {
        lVar4 = *DAT_18024d920;
        iVar3 = FUN_1801042d0(&DAT_18024d958);
        if ((iVar3 == 0) && (DAT_18024d950 != 0)) {
          thunk_FUN_180223a64();
          thunk_FUN_180223a8c(DAT_18024d968);
        }
        if (*(int *)(lVar4 + 0x70) != 0) {
          uVar5 = 0;
          do {
            if ((&DAT_18024e860)[uVar5 * 0x4b] != 0) {
              (*(code *)puVar2)();
              (*extraout_x11)();
            }
            uVar1 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar4 + 0x70));
        }
        lVar4 = DAT_18024d948;
        if (DAT_18024d948 != 0) {
          FUN_18021ff60(DAT_18024d948,0);
          thunk_FUN_180223ce4(*(undefined8 *)(lVar4 + 0x378),0);
          FUN_18021f230(lVar4);
        }
      }
    }
    DAT_18024d91c = 0;
    thunk_FUN_180223b40(DAT_180258920);
    DAT_180258920 = (undefined *)0x0;
  }
  else if (param_2 == 1) {
    DAT_180258920 = &DAT_18024de00;
    DAT_180258928 = param_1;
    DAT_180258b90 = param_1;
    thunk_FUN_180223b2c(&DAT_18024de00);
    DAT_18024de28 = 0;
    DAT_18024de2c = 0;
    DAT_18024de30 = 0;
    DAT_18024d9a8 = &DAT_18024de00;
    DAT_18024cfd0 = 0x100000001;
    DAT_18024cfd8 = 1;
    PTR_DAT_18024cfe0 = s__dgVoodoo__18022e1c0;
    DAT_18024cfe8 = 1;
    DAT_18024cff0 = 0;
  }
  return 1;
}

