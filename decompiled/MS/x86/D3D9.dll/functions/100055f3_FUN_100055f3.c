/*
 * FUN_100055f3 at 100055f3
 * undefined4 __thiscall FUN_100055f3(void * this, int param_1, int param_2, uint param_3, void * param_4, int param_5, int param_6, int param_7, uint param_8, int param_9)
 * Address ranges: 100055f3-100058ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100055f3(void *this,int param_1,int param_2,uint param_3,void *param_4,int param_5,int param_6,
            int param_7,uint param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_f0;
  int local_e8;
  int local_e4;
  uint local_e0;
  uint local_dc;
  int local_d8 [2];
  undefined1 auStack_d0 [204];
  
  bVar9 = false;
  local_e0 = local_e0 & 0xffffff00;
  local_f0 = 0x8876086c;
  if ((param_9 == 0) || (*(int *)(param_9 + 0x860) == 0)) {
    bVar1 = false;
  }
  else {
    bVar9 = true;
    bVar1 = true;
  }
  if ((!bVar9) || (bVar9 = true, *(byte *)(*(int *)(param_9 + 0x85c) + 1) < 3)) {
    bVar9 = false;
  }
  iVar8 = MXCSR;
  if ((((*(int *)(param_7 + 4) != 4) &&
       (uVar4 = (param_2 + param_3) * *(int *)(param_7 + 0xc),
       uVar4 < *(uint *)((int)param_4 + 0x10) || uVar4 - *(uint *)((int)param_4 + 0x10) == 0)) &&
      ((*(char *)(param_7 + 0x15) == '\x04' || (bVar9)))) &&
     ((*(uint *)((int)this + 0x6650) & *(uint *)(param_6 + 0x10)) == *(uint *)(param_6 + 0x10))) {
    FUN_100d150c(local_d8,0,0xcc);
    iVar8 = MXCSR;
    local_e8 = 0;
    local_e4 = MXCSR;
    MXCSR = 0x3fc0;
    iVar5 = FUN_10014f42(param_4,0,0,&local_e8,(undefined1 *)(param_8 & 0xfffffffe));
    iVar2 = local_e4;
    if (-1 < iVar5) {
      bVar9 = *(int *)((int)this + 0x650) != 0;
      if (bVar1) {
        iVar8 = *(int *)(param_9 + 8);
        uVar4 = 0;
        do {
          if ((*(char *)(iVar8 + 0x10 + uVar4) != '\0') &&
             (iVar8 = *(int *)(param_9 + 8), *(int *)(param_6 + 8) != 0)) {
            uVar6 = 0;
            do {
              local_dc = (uint)*(byte *)(uVar6 + 0x214 + param_6);
              iVar5 = (int)*(char *)(param_6 + 0x14 + local_dc * 8);
              if (*(char *)(uVar4 + iVar8) == *(char *)(param_6 + 0x19 + local_dc * 8)) {
                local_d8[uVar4 * 3] =
                     *(int *)(*(int *)((int)this + iVar5 * 4 + 26000) + 4) +
                     (uint)*(byte *)(param_6 + 0x17 + local_dc * 8) * 4 +
                     *(int *)((int)this + iVar5 * 4 + 0x6610);
                auStack_d0[uVar4 * 0xc] = *(undefined1 *)(param_6 + 0x18 + local_dc * 8);
                auStack_d0[uVar4 * 0xc + 1] = *(undefined1 *)(param_6 + 0x15 + local_dc * 8);
                *(undefined4 *)(auStack_d0 + uVar4 * 0xc + -4) =
                     *(undefined4 *)((int)this + iVar5 * 4 + 0x65d0);
                break;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(uint *)(param_6 + 8));
            iVar8 = *(int *)(param_9 + 8);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x10);
        puVar7 = *(undefined4 **)(param_9 + 0x864);
        local_e4 = *(int *)(param_9 + 0x860);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = FUN_1000fcda(local_e4);
          *(undefined4 **)(param_9 + 0x864) = puVar7;
        }
        if (*(byte *)(*(int *)(param_9 + 0x85c) + 1) < 3) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(param_9 + 8) + 0x4850;
        }
        FUN_10010a8d(this,local_e4,(undefined *)puVar7,*(int *)(param_9 + 8),(int)local_d8,param_5,
                     iVar8,local_e8,param_7,param_2,param_3,param_1,bVar9);
        iVar8 = iVar2;
      }
      else {
        bVar3 = FUN_10008a16(this,param_6,(int)local_d8);
        if (bVar3 != 0) {
          uVar4 = 0;
          if (bVar9) {
            uVar4 = 2;
          }
          FUN_1001b010(this,local_d8,local_e8,param_7,
                       -(uint)(*(int *)((int)this + 0x654) != 0) & 4 | uVar4 | 1,param_2,param_3,
                       param_1,param_8 == 1);
        }
      }
      FUN_100150d4((int)param_4);
      if (bVar9) {
        *(byte *)((int)param_4 + 100) =
             *(byte *)((int)param_4 + 100) | ~(byte)(*(uint *)((int)param_4 + 0x34) >> 5) & 1;
      }
      local_f0 = 0;
    }
  }
  MXCSR = iVar8;
  return local_f0;
}

