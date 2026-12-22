/*
 * FUN_1800880fc at 1800880fc
 * undefined __fastcall FUN_1800880fc(undefined8 * param_1, undefined8 * param_2)
 * Address ranges: 1800880fc-1800881b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800880fc(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (*(int *)(param_1 + 2) == 1) {
    FUN_1800fa6b0(param_2,param_1,0x254);
  }
  else {
    FUN_180087cbc((undefined1 *)param_2);
    iVar2 = 0;
    *(undefined4 *)param_2 = *(undefined4 *)param_1;
    *(undefined4 *)((longlong)param_2 + 4) = *(undefined4 *)((longlong)param_1 + 4);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_2 + 2) = 1;
    for (uVar3 = 0; (uint)uVar3 < *(uint *)(param_1 + 1); uVar3 = (ulonglong)((uint)uVar3 + 1)) {
      *(undefined1 *)((longlong)param_2 + uVar3 + 0x214) =
           *(undefined1 *)(uVar3 + 0x214 + (longlong)param_1);
      uVar1 = (ulonglong)*(byte *)(uVar3 + 0x214 + (longlong)param_1);
      *(undefined1 *)((longlong)param_2 + uVar1 * 8 + 0x14) = 0;
      *(undefined1 *)((longlong)param_2 + uVar1 * 8 + 0x15) =
           *(undefined1 *)((longlong)param_1 + uVar1 * 8 + 0x15);
      *(undefined1 *)((longlong)param_2 + uVar1 * 8 + 0x16) =
           *(undefined1 *)((longlong)param_1 + uVar1 * 8 + 0x16);
      *(char *)((longlong)param_2 + uVar1 * 8 + 0x17) = (char)iVar2;
      *(undefined1 *)(param_2 + uVar1 + 3) = *(undefined1 *)(param_1 + uVar1 + 3);
      *(undefined1 *)((longlong)param_2 + uVar1 * 8 + 0x19) =
           *(undefined1 *)((longlong)param_1 + uVar1 * 8 + 0x19);
      iVar2 = iVar2 + (uint)(*(byte *)((longlong)param_1 + uVar1 * 8 + 0x16) >> 2);
    }
    *(int *)((longlong)param_2 + 0xc) = iVar2 * 4;
  }
  return;
}

