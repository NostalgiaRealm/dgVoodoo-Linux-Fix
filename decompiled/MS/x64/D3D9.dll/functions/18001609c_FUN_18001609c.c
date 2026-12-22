/*
 * FUN_18001609c at 18001609c
 * undefined __fastcall FUN_18001609c(longlong * param_1, longlong param_2, undefined8 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6, tagPOINT param_7, undefined8 * param_8, undefined1 param_9, int param_10, longlong param_11, RECT * param_12)
 * Address ranges: 18001609c-18001624b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001609c(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,tagPOINT param_7,undefined8 *param_8,
                  undefined1 param_9,int param_10,longlong param_11,RECT *param_12)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 in_stack_ffffffffffffff38;
  undefined8 in_stack_ffffffffffffff40;
  undefined8 in_stack_ffffffffffffff68;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  longlong local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  if (param_11 == 0) {
    param_11 = param_1[0x11];
  }
  else {
    uVar5 = 0;
    if (*(uint *)(param_1 + 0x23) != 0) {
      do {
        if (*(longlong *)(param_1[0x22] + uVar5 * 8) == param_11) {
          if ((int)uVar5 != -1) goto LAB_180016193;
          break;
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x23));
    }
    bVar2 = FUN_180015fe4((longlong)param_1,param_11);
    if (bVar2) {
      iVar1 = *(int *)((longlong)param_1 + 0x11c);
      if ((int)param_1[0x23] == iVar1) {
        uVar5 = 0x10;
        if (iVar1 != 0) {
          uVar5 = (ulonglong)(uint)(iVar1 * 2);
        }
        puVar3 = (undefined8 *)thunk_FUN_1800f9ccc(uVar5 * 8);
        if (puVar3 == (undefined8 *)0x0) goto LAB_180016193;
        FUN_1800fa6b0(puVar3,(undefined8 *)param_1[0x22],
                      (ulonglong)*(uint *)((longlong)param_1 + 0x11c) << 3);
        FUN_1800f9cf0((LPVOID)param_1[0x22]);
        param_1[0x22] = (longlong)puVar3;
        *(int *)((longlong)param_1 + 0x11c) = (int)uVar5;
      }
      *(longlong *)(param_1[0x22] + (ulonglong)*(uint *)(param_1 + 0x23) * 8) = param_11;
      *(int *)(param_1 + 0x23) = (int)param_1[0x23] + 1;
    }
  }
LAB_180016193:
  local_60 = param_5;
  local_5c = param_6;
  local_58 = (undefined4)param_1[0x18];
  local_54 = (undefined4)param_1[3];
  local_50 = *(undefined4 *)((longlong)param_1 + 0x14);
  local_4c = (undefined4)param_1[0x16];
  local_48 = *(undefined4 *)((longlong)param_1 + 0xb4);
  local_78 = (int)param_1[0x15];
  local_74 = (undefined4)param_1[0x12];
  local_70 = *(undefined4 *)((longlong)param_1 + 0xac);
  local_6c = *(undefined4 *)((longlong)param_1 + 0x94);
  local_68 = param_11;
  FUN_1800319d4(param_1,&local_68,(longlong *)param_1[0x10],param_2,in_stack_ffffffffffffff38,
                in_stack_ffffffffffffff40,param_7,param_8,param_12,param_10,
                in_stack_ffffffffffffff68,param_9,&local_78);
  return;
}

