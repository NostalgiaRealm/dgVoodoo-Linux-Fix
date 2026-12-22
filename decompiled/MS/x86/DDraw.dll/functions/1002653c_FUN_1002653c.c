/*
 * FUN_1002653c at 1002653c
 * uint * __fastcall FUN_1002653c(void * param_1)
 * Address ranges: 1002653c-10026677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __fastcall FUN_1002653c(void *param_1)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  ushort in_FPUControlWord;
  uint local_14;
  uint *local_10;
  uint *local_c;
  undefined1 local_5;
  
  FUN_10023800(&local_5);
  local_c = (uint *)CONCAT22(local_c._2_2_,in_FPUControlWord);
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
    local_c = (uint *)(in_FPUControlWord & 0xf0ff | 0x23f);
  }
  puVar7 = (uint *)0x887600e1;
  local_10 = &local_14;
  if ((((&DAT_1006c4a4)[*(int *)((int)param_1 + 0x11c) * 0x230] == '\0') ||
      ((*(uint *)((int)param_1 + 0x104) >> 4 & 1) != 0)) &&
     (puVar7 = (uint *)0x0, *(char *)((int)param_1 + 0x109) == '\0')) {
    uVar6 = 0;
    puVar2 = puVar7;
    while (puVar7 = puVar2, uVar6 < *(uint *)((int)param_1 + 300)) {
      local_10 = puVar7;
      if ((int)puVar7 < 0) goto LAB_10026651;
      uVar5 = uVar6 + 1;
      iVar1 = uVar6 * 4;
      uVar6 = uVar5;
      puVar2 = (uint *)0x887600a0;
      if (*(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x128) + iVar1) + 4) + 0xb0) == 0) {
        puVar2 = puVar7;
      }
    }
    if ((-1 < (int)puVar7) && (*(int *)((int)param_1 + 0xfc) != 0)) {
      puVar7 = (uint *)0x80004005;
      cVar3 = (**(code **)(**(int **)((int)param_1 + 0x118) + 0x78))(*(int *)((int)param_1 + 0xfc));
      if (cVar3 != '\0') {
        (**(code **)(**(int **)((int)param_1 + 0x118) + 0x70))
                  (*(undefined4 *)((int)param_1 + 0xfc),1,1);
        FUN_100044be((void *)((int)param_1 + 0x10),'\0');
        uVar4 = FUN_10024550(param_1,*(undefined4 *)((int)param_1 + 0x120));
        if ((char)uVar4 != '\0') {
          FUN_10026474((int)param_1);
          puVar7 = (uint *)0x0;
        }
      }
    }
  }
LAB_10026651:
  local_c = &local_14;
  FUN_1002382e();
  return puVar7;
}

