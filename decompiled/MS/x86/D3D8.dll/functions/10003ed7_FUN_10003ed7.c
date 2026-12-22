/*
 * FUN_10003ed7 at 10003ed7
 * int __thiscall FUN_10003ed7(void * this, uint param_1, int param_2, int param_3, int param_4, undefined4 param_5)
 * Address ranges: 10003ed7-100040aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10003ed7(void *this,uint param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint local_94;
  int local_90;
  uint local_8c;
  LPVOID local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74 [7];
  int local_58;
  undefined1 local_b;
  
  local_84 = (LPVOID)0x0;
  local_80 = 0;
  local_7c = 0;
  local_90 = 0;
  local_8c = 0;
  local_94 = 0;
  do {
    if (param_1 <= local_94) break;
    local_74[0] = 0;
    local_74[1] = 0;
    local_74[2] = 0;
    local_74[3] = 0;
    local_74[4] = 0;
    local_74[5] = 0;
    local_90 = FUN_10003e88(this,*(int *)(param_2 + local_94 * 0x3c),
                            (int *)(param_2 + 4 + local_94 * 0x3c),'\0',&local_78);
    uVar1 = local_58 * local_74[6];
    if (local_8c <= uVar1 && uVar1 - local_8c != 0) {
      piVar5 = local_74;
      piVar6 = (int *)((int)this + 0xadc);
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      }
      *(int *)((int)this + 0xaf4) = local_74[6];
      *(int *)((int)this + 0xaf8) = local_58;
      *(undefined1 *)((int)this + 0xafc) = local_b;
      local_8c = uVar1;
    }
    if ((-1 < local_90) && (uVar2 = FUN_10007ad7(&local_84,&local_78), (char)uVar2 == '\0')) {
      local_90 = -0x7fffbffb;
      goto LAB_10004096;
    }
    local_94 = local_94 + 1;
  } while (-1 < local_90);
  iVar4 = 0;
  while (uVar1 = 0, -1 < local_90) {
    if ((int)param_1 <= iVar4) goto LAB_10004096;
    if (*(int *)((int)this + 0xb04) == 1) {
      uVar1 = FUN_1000fbc4((int)(iVar4 * 0x70 + (int)local_84));
    }
    iVar3 = *(int *)((int)this + 0xb2c) * 0x230;
    local_90 = -0x7789fe84;
    if ((*(int *)(&DAT_100bc924 + iVar3) != 0) || (uVar1 <= *(uint *)(&DAT_100bc920 + iVar3))) {
      local_90 = (**(code **)(*(int *)this + 4))
                           ((LPVOID)((int)local_84 + iVar4 * 0x70),
                            *(undefined4 *)(param_2 + 0x38 + iVar4 * 0x3c),uVar1,param_5,0,
                            iVar4 == 0,param_3 + iVar4 * 4,param_4 + iVar4 * 4);
    }
    iVar4 = iVar4 + 1;
  }
  while (iVar4 = iVar4 + -1, 0 < iVar4) {
    (**(code **)(*(int *)this + 8))(*(undefined4 *)(param_3 + -4 + iVar4 * 4),0);
    *(undefined4 *)(param_3 + -4 + iVar4 * 4) = 0;
  }
LAB_10004096:
  thunk_FUN_100ae36c(local_84);
  return local_90;
}

