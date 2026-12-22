/*
 * FUN_1004e3e0 at 1004e3e0
 * undefined FUN_1004e3e0(void)
 * Address ranges: 1004e3e0-1004e5a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004e3e0(int param_1,int *param_2,int *param_3,undefined8 param_4,int param_5,uint param_6,
                 int param_7,undefined4 *param_8)

{
  uint *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  
  *(undefined1 *)((int)param_8 + 6) = *(undefined1 *)(DAT_100cd0c0 + 0x7e8);
  *(undefined1 *)((int)param_8 + 7) = *(undefined1 *)(DAT_100cd0c0 + 0x7e8);
  puVar1 = (uint *)(param_7 + 4);
  if ((param_6 & 0x800) != 0) {
    if ((*puVar1 & 1) != 0) {
      *(undefined1 *)((int)param_8 + 7) = 1;
    }
    if ((*puVar1 >> 1 & 1) != 0) {
      cVar7 = '\x01';
      goto LAB_1004e47c;
    }
  }
  cVar7 = '\0';
LAB_1004e47c:
  *(char *)(param_8 + 1) = cVar7;
  if (((param_6 & 0x800) == 0) || ((*puVar1 >> 2 & 1) == 0)) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  *(char *)((int)param_8 + 5) = cVar6;
  cVar4 = FUN_1004e3a0(param_1,param_6,param_5);
  *(char *)(param_8 + 2) = cVar4;
  if ((param_6 & 0x18000) == 0x10000) {
    puVar2 = (undefined4 *)(param_7 + 0x5c);
  }
  else {
    puVar2 = (undefined4 *)(param_5 + 400);
  }
  *param_8 = *puVar2;
  if ((param_3[2] - *param_3 != param_2[2] - *param_2) ||
     (bVar3 = true, param_3[3] - param_3[1] != param_2[3] - param_2[1])) {
    bVar3 = false;
  }
  param_8[3] = 3;
  if ((bVar3) && (*(int *)(param_1 + 0x1cc) == *(int *)(param_5 + 0x1cc))) {
    if (cVar4 == '\0') {
      uVar5 = (uint)(cVar6 != '\0' || cVar7 != '\0');
    }
    else {
      uVar5 = 2;
    }
    param_8[3] = uVar5;
  }
  return;
}

