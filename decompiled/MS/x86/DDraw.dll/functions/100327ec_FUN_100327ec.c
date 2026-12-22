/*
 * FUN_100327ec at 100327ec
 * int __thiscall FUN_100327ec(void * this, int * param_1, undefined4 * param_2, uint param_3, int param_4)
 * Address ranges: 100327ec-10032a41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100327ec(void *this,int *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *this_00;
  byte bVar4;
  BOOL BVar5;
  LONG *pLVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int extraout_ECX;
  int local_48;
  int *local_44;
  uint local_40;
  uint local_3c;
  RECT local_38;
  RECT local_28;
  LONG local_18 [5];
  
  local_44 = this;
  BVar5 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar5 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  local_48 = -0x7ff8ffa9;
  if ((param_2 != (undefined4 *)0x0) && (param_4 == 0)) {
    local_3c = param_3 & 0x30;
    if (local_3c != 0x30 && (param_3 & 0xffff87cc) == 0) {
      param_2[9] = 0;
      local_38.left = 0;
      local_38.top = 0;
      local_38.right = *(int *)((int)this + 0x15c);
      local_38.bottom = *(int *)((int)this + 0x158);
      if (((param_1 != (int *)0x0) && (*param_1 != param_1[2])) && (param_1[1] != param_1[3])) {
        local_38.left = *param_1;
        local_38.top = param_1[1];
        local_38.right = param_1[2];
        local_38.bottom = param_1[3];
        this = local_44;
      }
      pLVar6 = FUN_10035d63(this,&local_38,local_18);
      this_00 = local_44;
      local_38.left = *pLVar6;
      local_38.top = pLVar6[1];
      local_38.right = pLVar6[2];
      local_38.bottom = pLVar6[3];
      local_28.left = local_38.left;
      local_28.top = local_38.top;
      local_28.right = local_38.right;
      local_28.bottom = local_38.bottom;
      uVar7 = FUN_10031065((int)(local_44 + 0x54));
      piVar8 = (int *)FUN_100310a5(extraout_ECX);
      uVar9 = this_00[0x57];
      local_40 = uVar9;
      if (uVar7 <= uVar9) {
        local_40 = uVar7;
      }
      piVar1 = (int *)this_00[0x56];
      local_44 = piVar1;
      if (piVar8 <= piVar1) {
        local_44 = piVar8;
      }
      if ((((local_28.left < local_28.right) && (local_28.top < local_28.bottom)) &&
          ((-1 < local_28.left && ((local_28.right <= (int)uVar9 && (-1 < local_28.top)))))) &&
         (local_28.bottom <= (int)piVar1)) {
        if (((uint)this_00[0x67] >> 2 & 1) != 0) {
          uVar9 = FUN_10031ced((uint *)&local_38,local_40,(int)local_44);
          if ((char)uVar9 == '\0') goto LAB_10032a29;
          uVar9 = this_00[0x57];
        }
        local_28.left = 0;
        local_28.top = 0;
        local_28.right = uVar9;
        local_28.bottom = (LONG)piVar1;
        BVar5 = EqualRect(&local_28,&local_38);
        local_48 = -0x7fffbfff;
        local_40 = CONCAT31(local_40._1_3_,'\x01' - (BVar5 != 1));
        if ((param_3 & 2) == 0) {
          local_44 = (int *)0x0;
          local_48 = FUN_10031e82(this_00,(int)param_1,param_2,(int *)&local_44,&local_38,
                                  (param_3 >> 8 & 0x40 | local_3c) >> 4,local_40,'\0');
          if (-1 < local_48) {
            iVar2 = this_00[1];
            if ((*(int *)(iVar2 + 0x9c) == 0) && (*(int *)(iVar2 + 0xa4) != 0)) {
              bVar4 = 1;
            }
            else {
              bVar4 = 0;
            }
            *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | bVar4;
            iVar2 = this_00[1];
            uVar3 = param_2[4];
            *(int **)(iVar2 + 0x9c) = local_44;
            *(undefined4 *)(iVar2 + 0xa0) = uVar3;
            FUN_10006616(this_00[1]);
          }
        }
      }
    }
  }
LAB_10032a29:
  LeaveCriticalSection(DAT_1006c254);
  return local_48;
}

