/*
 * FUN_180037d54 at 180037d54
 * undefined __fastcall FUN_180037d54(uint param_1, undefined2 param_2, undefined2 param_3, ushort param_4, undefined2 param_5, ushort param_6, ushort param_7, ushort param_8, undefined8 * param_9)
 * Address ranges: 180037d54-180037e50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180037d54(uint param_1,undefined2 param_2,undefined2 param_3,ushort param_4,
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
      uVar1 = FUN_180037c78(param_4,0x200);
      *(ushort *)((longlong)param_9 + 4) = uVar1;
      goto LAB_180037e47;
    }
    if (param_1 == 1) goto LAB_180037e42;
    if (param_1 != 2) {
      if (param_1 == 3) {
        *(undefined2 *)param_9 = param_2;
        *(undefined2 *)((longlong)param_9 + 2) = param_3;
        goto LAB_180037e47;
      }
      if (param_1 == 4) {
        *(undefined2 *)param_9 = param_2;
        *(undefined2 *)((longlong)param_9 + 2) = param_3;
        goto LAB_180037e42;
      }
      if (param_1 != 5) goto LAB_180037e47;
      *(undefined2 *)param_9 = param_2;
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
    }
  }
  else {
    if (param_1 == 7) {
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
LAB_180037e2b:
      *(undefined2 *)param_9 = param_2;
      uVar1 = FUN_180037c78(param_4,0x200);
      *(ushort *)((longlong)param_9 + 4) = uVar1;
LAB_180037e42:
      *(ushort *)((longlong)param_9 + 6) = param_4;
      goto LAB_180037e47;
    }
    if (param_1 == 8) {
      *(undefined2 *)((longlong)param_9 + 2) = param_3;
    }
    else {
      if (param_1 == 9) goto LAB_180037e2b;
      if (param_1 != 0x10) goto LAB_180037e47;
    }
    *(undefined2 *)param_9 = param_2;
    uVar1 = FUN_180037c78(param_4,0x200);
    *(ushort *)((longlong)param_9 + 4) = uVar1;
  }
  *(undefined2 *)((longlong)param_9 + 6) = param_5;
LAB_180037e47:
  *(undefined2 *)((longlong)param_9 + 0xc) = param_3;
  return;
}

