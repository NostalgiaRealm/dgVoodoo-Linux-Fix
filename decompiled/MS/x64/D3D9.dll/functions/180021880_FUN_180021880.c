/*
 * FUN_180021880 at 180021880
 * undefined __fastcall FUN_180021880(undefined8 param_1, longlong * param_2, longlong param_3, longlong param_4, uint param_5, int param_6, int param_7)
 * Address ranges: 180021880-180021983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021880(undefined8 param_1,longlong *param_2,longlong param_3,longlong param_4,
                  uint param_5,int param_6,int param_7)

{
  char cVar1;
  undefined8 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dd;
  
  cVar1 = *(char *)(param_3 + 1);
  puVar3 = (uint *)((ulonglong)(uint)(param_7 * (int)param_2[1]) + *param_2);
  puVar2 = (undefined8 *)(param_4 + (ulonglong)*(byte *)(param_3 + 3) * 4);
  if (cVar1 == '\x01') {
    if (param_6 != 0) {
      do {
        uVar4 = FUN_18002cab0(puVar3,(uint)*(byte *)((longlong)param_2 + 0xc));
        *(undefined4 *)puVar2 = uVar4;
        puVar2 = (undefined8 *)((longlong)puVar2 + (ulonglong)param_5);
        puVar3 = (uint *)((longlong)puVar3 + (ulonglong)*(uint *)(param_2 + 1));
        param_6 = param_6 + -1;
      } while (param_6 != 0);
    }
  }
  else if (cVar1 == '\x02') {
    if (param_6 != 0) {
      do {
        uVar5 = FUN_18002cab0(puVar3,(uint)*(byte *)((longlong)param_2 + 0xc));
        *puVar2 = uVar5;
        puVar2 = (undefined8 *)((longlong)puVar2 + (ulonglong)param_5);
        puVar3 = (uint *)((longlong)puVar3 + (ulonglong)*(uint *)(param_2 + 1));
        param_6 = param_6 + -1;
      } while (param_6 != 0);
    }
  }
  else if (cVar1 == '\x03') {
    if (param_6 != 0) {
      do {
        uVar5 = FUN_18002cab0(puVar3,(uint)*(byte *)((longlong)param_2 + 0xc));
        *puVar2 = uVar5;
        *(undefined4 *)(puVar2 + 1) = extraout_XMM0_Dc_00;
        puVar2 = (undefined8 *)((longlong)puVar2 + (ulonglong)param_5);
        puVar3 = (uint *)((longlong)puVar3 + (ulonglong)*(uint *)(param_2 + 1));
        param_6 = param_6 + -1;
      } while (param_6 != 0);
    }
  }
  else if ((cVar1 == '\x04') && (param_6 != 0)) {
    do {
      uVar5 = FUN_18002cab0(puVar3,(uint)*(byte *)((longlong)param_2 + 0xc));
      *puVar2 = uVar5;
      *(undefined4 *)(puVar2 + 1) = extraout_XMM0_Dc;
      *(undefined4 *)((longlong)puVar2 + 0xc) = extraout_XMM0_Dd;
      puVar2 = (undefined8 *)((longlong)puVar2 + (ulonglong)param_5);
      puVar3 = (uint *)((longlong)puVar3 + (ulonglong)*(uint *)(param_2 + 1));
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}

