/*
 * FUN_1003ab96 at 1003ab96
 * undefined __thiscall FUN_1003ab96(void * this, int param_1, undefined4 * param_2, int param_3, int param_4, undefined4 param_5, int param_6, uint param_7, char param_8, byte param_9, char param_10)
 * Address ranges: 1003ab96-1003ae7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1003ab96(void *this,int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,uint param_7,char param_8,byte param_9,char param_10)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  int local_20;
  uint local_18;
  uint local_14;
  uint *local_10;
  
  FUN_10035d70((int)this);
  uVar8 = FUN_10099942(*(int *)(*(int *)((int)this + 0xd9b8) + 0x1344));
  *(undefined8 *)((int)this + 0xdcf0) = uVar8;
  if ((param_1 == 6) && (*(char *)(*(int *)((int)this + 0xd9bc) + 0x13) == '\0')) {
    if (2 < param_7) {
      local_18 = param_7 - 2;
      if (local_18 != 0) {
        local_20 = param_6;
        while( true ) {
          uVar6 = 0;
          uVar5 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if (0x1000 - uVar5 < 0x10) {
            FUN_100372c0(this,0,1,0);
            uVar5 = uVar6;
          }
          uVar3 = (0x1000 - uVar5) / 3;
          uVar5 = local_18;
          if (uVar3 <= local_18) {
            uVar5 = uVar3;
          }
          uVar3 = uVar5 * 3;
          if (param_3 == 0) {
            FUN_10035db0(this,4,param_2,*(int *)((int)this + 0xdc90),*(int *)((int)this + 0xd9d0),
                         *(int *)((int)this + 0x72c),*(uint *)((int)this + 0x6e8),0,uVar3,param_9);
          }
          else {
            FUN_1003a2c4(this,4,(void *)(param_3 + -0x18),*(int *)((int)this + 0xdc90),
                         *(int *)((int)this + 0xd9d0),*(int *)((int)this + 0x72c),
                         *(uint *)((int)this + 0x6e8),0,uVar3,'\0','\0');
          }
          *(byte *)((int)this + 0xd97f) =
               *(byte *)((int)this + 0xd97f) |
               (*(uint *)((int)this + 0xde50) & param_2[4]) != param_2[4];
          *(undefined4 *)((int)this + 0xde50) = param_2[4];
          *(undefined1 *)((int)this + 0xde54) = 1;
          if (uVar5 != 0) {
            local_10 = *(uint **)((int)this + 100);
            do {
              if (param_8 == '\0') {
                local_14 = (uint)*(ushort *)(param_4 + param_6 * 2);
                uVar7 = (uint)*(ushort *)(param_4 + local_20 * 2 + 4 + uVar6 * 2);
                uVar4 = (uint)*(ushort *)(param_4 + local_20 * 2 + 2 + uVar6 * 2);
              }
              else {
                local_14 = *(uint *)(param_4 + param_6 * 4);
                uVar7 = *(uint *)(param_4 + local_20 * 4 + 8 + uVar6 * 4);
                uVar4 = *(uint *)(param_4 + local_20 * 4 + 4 + uVar6 * 4);
              }
              *local_10 = uVar4;
              *(uint *)(*(int *)((int)this + 100) + 4) = uVar7;
              *(uint *)(*(int *)((int)this + 100) + 8) = local_14;
              local_10 = (uint *)(*(int *)((int)this + 100) + 0xc);
              uVar6 = uVar6 + 1;
              *(uint **)((int)this + 100) = local_10;
            } while (uVar6 < uVar5);
          }
          local_18 = local_18 - uVar5;
          *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar3;
          local_20 = local_20 + uVar5;
          if (local_18 == 0) break;
          FUN_10037700(this,(uint)param_2);
          *(undefined4 *)((int)this + 0x70) = param_5;
        }
        *(undefined4 *)((int)this + 0x70) = param_5;
      }
      FUN_100372c0(this,0,0,0);
      *(undefined4 *)((int)this + 0x70) = 0;
    }
  }
  else {
    iVar1 = *(int *)((int)this + 0xdc94);
    if (iVar1 != 0) {
      if (param_3 == 0) {
        FUN_10035db0(this,param_1,param_2,*(int *)((int)this + 0xdc90),iVar1,
                     *(int *)((int)this + 0x72c),*(uint *)((int)this + 0x6e8),0,0,param_9);
      }
      else {
        FUN_1003a2c4(this,param_1,(void *)(param_3 + -0x18),*(int *)((int)this + 0xdc90),iVar1,
                     *(int *)((int)this + 0x72c),*(uint *)((int)this + 0x6e8),0,0,'\0',
                     *(char *)(param_3 + 0x10));
      }
      *(byte *)((int)this + 0xd97f) =
           *(byte *)((int)this + 0xd97f) |
           (param_2[4] & *(uint *)((int)this + 0xde50)) != param_2[4];
      *(undefined4 *)((int)this + 0xde50) = param_2[4];
      *(undefined1 *)((int)this + 0xde54) = 1;
      cVar2 = FUN_10034bf0(this);
      if ((cVar2 != '\0') && (param_6 != -1)) {
        FUN_1009a863(*(int *)(*(int *)((int)this + 0xd9b8) + 0x1344),param_7,1,param_6,param_5,0);
      }
      FUN_10035d40((int)this);
    }
  }
  if (param_10 != '\0') {
    FUN_10099961(*(void **)(*(int *)((int)this + 0xd9b8) + 0x1344),
                 *(undefined4 *)((int)this + 0xdcf0),*(undefined4 *)((int)this + 0xdcf4));
  }
  return;
}

