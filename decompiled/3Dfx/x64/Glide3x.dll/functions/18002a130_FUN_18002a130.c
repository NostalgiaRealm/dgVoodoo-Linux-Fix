/*
 * FUN_18002a130 at 18002a130
 * undefined __fastcall FUN_18002a130(uint param_1, undefined2 param_2, undefined2 param_3, ushort param_4, undefined2 param_5, ushort param_6, ushort param_7, ushort param_8, undefined8 * param_9)
 * Address ranges: 18002a130-18002a22c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002a130(uint param_1,undefined2 param_2,undefined2 param_3,ushort param_4,
                  undefined2 param_5,ushort param_6,ushort param_7,ushort param_8,
                  undefined8 *param_9)

{
  ushort uVar1;
  
  *param_9 = 0;
  *(ushort *)((longlong)param_9 + 10) = param_8 | param_6 | param_7 | 0xf0;
  if (param_1 < 7) {
    if (param_1 == 6) {
      *(undefined2 *)param_9 = param_2;
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
      uVar1 = FUN_18002a054(param_4,0x200);
      *(ushort *)((longlong)param_9 + 4) = uVar1;
      goto LAB_18002a223;
    }
    if (param_1 == 1) goto LAB_18002a21e;
    if (param_1 != 2) {
      if (param_1 == 3) {
        *(undefined2 *)param_9 = param_2;
        *(undefined2 *)((longlong)param_9 + 2) = param_3;
        goto LAB_18002a223;
      }
      if (param_1 == 4) {
        *(undefined2 *)param_9 = param_2;
        *(undefined2 *)((longlong)param_9 + 2) = param_3;
        goto LAB_18002a21e;
      }
      if (param_1 != 5) goto LAB_18002a223;
      *(undefined2 *)param_9 = param_2;
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
    }
  }
  else {
    if (param_1 == 7) {
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
LAB_18002a207:
      *(undefined2 *)param_9 = param_2;
      uVar1 = FUN_18002a054(param_4,0x200);
      *(ushort *)((longlong)param_9 + 4) = uVar1;
LAB_18002a21e:
      *(ushort *)((longlong)param_9 + 6) = param_4;
      goto LAB_18002a223;
    }
    if (param_1 == 8) {
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
    }
    else {
      if (param_1 == 9) goto LAB_18002a207;
      if (param_1 != 0x10) goto LAB_18002a223;
    }
    *(undefined2 *)param_9 = param_2;
    uVar1 = FUN_18002a054(param_4,0x200);
    *(ushort *)((longlong)param_9 + 4) = uVar1;
  }
  *(undefined2 *)((longlong)param_9 + 6) = param_5;
LAB_18002a223:
  *(undefined2 *)((longlong)param_9 + 0xc) = param_3;
  return;
}

