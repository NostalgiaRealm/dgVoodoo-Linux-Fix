/*
 * FUN_180036ba4 at 180036ba4
 * undefined __fastcall FUN_180036ba4(uint param_1, undefined2 param_2, undefined2 param_3, ushort param_4, undefined2 param_5, ushort param_6, ushort param_7, ushort param_8, undefined8 * param_9)
 * Address ranges: 180036ba4-180036ca6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036ba4(uint param_1,undefined2 param_2,undefined2 param_3,ushort param_4,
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
      uVar1 = FUN_180036ac8(param_4,0x200);
      *(ushort *)((longlong)param_9 + 4) = uVar1;
      goto LAB_180036c9d;
    }
    if (param_1 == 1) goto LAB_180036c98;
    if (param_1 != 2) {
      if (param_1 == 3) {
        *(undefined2 *)param_9 = param_2;
        *(undefined2 *)((longlong)param_9 + 2) = param_3;
        goto LAB_180036c9d;
      }
      if (param_1 == 4) {
        *(undefined2 *)param_9 = param_2;
        *(undefined2 *)((longlong)param_9 + 2) = param_3;
        goto LAB_180036c98;
      }
      if (param_1 != 5) goto LAB_180036c9d;
      *(undefined2 *)param_9 = param_2;
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
    }
  }
  else {
    if (param_1 == 7) {
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
LAB_180036c81:
      *(undefined2 *)param_9 = param_2;
      uVar1 = FUN_180036ac8(param_4,0x200);
      *(ushort *)((longlong)param_9 + 4) = uVar1;
LAB_180036c98:
      *(ushort *)((longlong)param_9 + 6) = param_4;
      goto LAB_180036c9d;
    }
    if (param_1 == 8) {
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
    }
    else {
      if (param_1 == 9) goto LAB_180036c81;
      if (param_1 != 0x10) goto LAB_180036c9d;
    }
    *(undefined2 *)param_9 = param_2;
    uVar1 = FUN_180036ac8(param_4,0x200);
    *(ushort *)((longlong)param_9 + 4) = uVar1;
  }
  *(undefined2 *)((longlong)param_9 + 6) = param_5;
LAB_180036c9d:
  *(undefined2 *)((longlong)param_9 + 0xc) = param_3;
  return;
}

