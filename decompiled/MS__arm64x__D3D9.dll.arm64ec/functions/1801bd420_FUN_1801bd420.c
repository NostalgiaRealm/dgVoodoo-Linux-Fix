/*
 * FUN_1801bd420 at 1801bd420
 * undefined FUN_1801bd420(void)
 * Address ranges: 1801bd420-1801bd5d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801bd420(undefined8 param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  code *extraout_x11;
  longlong lVar4;
  ulonglong uVar5;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  if (param_2 == 0) {
    for (; DAT_1802468f4 != 0; DAT_1802468f4 = DAT_1802468f4 + -1) {
      if (DAT_1802468f4 == 1) {
        lVar4 = *DAT_1802468f8;
        iVar3 = FUN_1801012d0(&DAT_180246930);
        if ((iVar3 == 0) && (DAT_180246928 != 0)) {
          thunk_FUN_18021ce64();
          thunk_FUN_18021ce8c(DAT_180246940);
        }
        if (*(int *)(lVar4 + 0x70) != 0) {
          uVar5 = 0;
          do {
            if ((&DAT_180247820)[uVar5 * 0x4c] != 0) {
              (*(code *)puVar2)();
              (*extraout_x11)();
            }
            uVar1 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar4 + 0x70));
        }
        lVar4 = DAT_180246920;
        if (DAT_180246920 != 0) {
          FUN_180218a98(DAT_180246920,0);
          thunk_FUN_18021d0e4(*(undefined8 *)(lVar4 + 0x378),0);
          FUN_1802180c0(lVar4);
        }
      }
    }
    DAT_1802468f4 = 0;
    thunk_FUN_18021cf40(DAT_1802516c0);
    DAT_1802516c0 = (undefined *)0x0;
  }
  else if (param_2 == 1) {
    DAT_1802516c0 = &DAT_180246dc0;
    DAT_1802516c8 = param_1;
    DAT_180251930 = param_1;
    thunk_FUN_18021cf2c(&DAT_180246dc0);
    DAT_180246de8 = 0;
    DAT_180246dec = 0;
    DAT_180246df0 = 0;
    DAT_180246968 = &DAT_180246dc0;
    DAT_180245fc0 = 0x100000001;
    DAT_180245fc8 = 1;
    PTR_DAT_180245fd0 = s__dgVoodoo__180227220;
    DAT_180245fd8 = 1;
    DAT_180245fe0 = 0;
  }
  return 1;
}

