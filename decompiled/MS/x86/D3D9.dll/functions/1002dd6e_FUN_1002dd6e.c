/*
 * FUN_1002dd6e at 1002dd6e
 * int __thiscall FUN_1002dd6e(void * this, uint param_1, uint param_2, int * param_3, int * param_4, char param_5)
 * Address ranges: 1002dd6e-1002df59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_1002dd6e(void *this,uint param_1,uint param_2,int *param_3,int *param_4,char param_5)

{
  int *piVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  char cStack00000017;
  uint local_28 [4];
  int local_18;
  uint local_14;
  int local_10;
  int *local_c;
  
  iVar6 = 0;
  local_18 = 0;
  if (*(int *)((int)this + 0x24) == 0) {
    if (*(int *)((int)this + 0x20) == 0) {
      iVar6 = (**(code **)(**(int **)((int)this + 0x50) + 0x2c))
                        (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),param_1
                         ,param_2,param_3,param_4);
    }
    else {
      FUN_1002d064((int)this);
      cVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x14))
                        (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
      if (cVar3 != '\0') {
        bVar4 = FUN_1002d2ae(this,(uint)*(byte *)((int)this + 0x48));
        iVar6 = (uint)(bVar4 ^ 1) * 2;
        (**(code **)(**(int **)((int)this + 0x50) + 0x18))
                  (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0);
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
        *(undefined1 *)((int)this + 0xae) = 0;
      }
      *param_3 = *(int *)((int)this + 0x20);
      *param_4 = *(int *)((int)this + 0x10);
    }
  }
  else {
    piVar1 = (int *)((int)this + 0x24);
    local_c = piVar1;
    cVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x14))
                      (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70));
    if (cVar3 != '\0') {
      (**(code **)(**(int **)((int)this + 0x50) + 0x18))
                (*(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),0);
      if (*piVar1 != 0) {
        puVar7 = *(undefined4 **)((int)this + 0x28);
        for (uVar5 = *(uint *)((int)this + 0x2c) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        puVar8 = (undefined1 *)
                 (*(int *)((int)this + 0x28) + (*(uint *)((int)this + 0x2c) & 0xfffffffc));
        for (uVar5 = *(uint *)((int)this + 0x2c) & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
      }
      *(undefined1 *)((int)this + 0xae) = 0;
      piVar1 = local_c;
    }
    local_c = piVar1;
    *param_3 = *(int *)((int)this + 0x20);
    *param_4 = *(int *)((int)this + 0x10);
    if (param_5 != '\0') {
      uVar5 = 0;
      uVar9 = 0;
      param_2 = 0x80808080;
      param_1 = 0;
      cStack00000017 = '\0';
      local_10 = 0;
      local_14 = (uint)*(ushort *)((int)this + 0xc) * *(int *)((int)this + 0x14) + 0xfff >> 0xc;
      if (local_14 != 0) {
        do {
          bVar4 = (byte)param_2;
          if ((*(byte *)(local_10 + *(int *)((int)this + 0x28)) & bVar4) != 0) {
            if (uVar5 != uVar9) {
              if (cStack00000017 == '\0') {
                FUN_1002d064((int)this);
                cStack00000017 = '\x01';
                uVar5 = param_1;
              }
              FUN_1002d344(this,local_28,uVar5,uVar9);
              (**(code **)(*(int *)this + 0x18))(local_28);
              uVar5 = uVar9;
            }
            uVar5 = uVar5 + 1;
            param_1 = uVar5;
          }
          pbVar2 = (byte *)(*(int *)((int)this + 0x28) + local_10);
          *pbVar2 = *pbVar2 | bVar4;
          *(byte *)(*local_c + local_10) = *(byte *)(*local_c + local_10) | bVar4;
          local_10 = local_10 + (param_2 & 1);
          uVar9 = uVar9 + 1;
          param_2 = param_2 >> 1 | (uint)((param_2 & 1) != 0) << 0x1f;
        } while (uVar9 < local_14);
        if (uVar5 != uVar9) {
          if (cStack00000017 == '\0') {
            FUN_1002d064((int)this);
            uVar5 = param_1;
          }
          FUN_1002d344(this,local_28,uVar5,uVar9);
          (**(code **)(*(int *)this + 0x18))(local_28);
        }
      }
      *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) | 1;
      iVar6 = local_18;
    }
    *param_3 = *(int *)((int)this + 0x20);
    *param_4 = *(int *)((int)this + 0x10);
  }
  return iVar6;
}

