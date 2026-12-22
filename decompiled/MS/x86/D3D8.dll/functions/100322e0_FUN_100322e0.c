/*
 * FUN_100322e0 at 100322e0
 * undefined __thiscall FUN_100322e0(void * this, int param_1, undefined4 * param_2, undefined4 param_3, uint param_4, uint param_5, uint param_6, byte param_7)
 * Address ranges: 100322e0-1003233f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100322e0(void *this,int param_1,undefined4 *param_2,undefined4 param_3,uint param_4,uint param_5
            ,uint param_6,byte param_7)

{
  FUN_10035db0(this,param_1,param_2,*(int *)((int)this + 0xd9d4),*(int *)((int)this + 0xd9d0),
               *(int *)((int)this + 0x5c),param_4,param_5,param_6,param_7);
  *(byte *)((int)this + 0xd97f) =
       *(byte *)((int)this + 0xd97f) | (param_2[4] & *(uint *)((int)this + 0xde50)) != param_2[4];
  *(undefined4 *)((int)this + 0xde50) = param_2[4];
  *(bool *)((int)this + 0xde54) = param_6 != 0;
  return;
}

